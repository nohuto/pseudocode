/*
 * XREFs of CiSchedulerProcessDeadlines
 * Callers:
 *     CiSchedulerDeepSleep
 *     CiSchedulerSleep
 * Callees:
 *     CiLogTaskIndexDeadlineExpired
 *     CiLogTaskIndexPreDeadlineExpired
 *     CiLogTurboEngaged
 *     CiSchedulerQueryCurrentTime
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerUpdateTaskIndexPriorities
 *     CiSchedulerUpdateTimer
 *     CiSystemUpdateMediaBufferingState
 */

char __fastcall CiSchedulerProcessDeadlines(_DWORD *a1)
{
  char result; // al
  _DWORD *v2; // r12
  int v3; // edi
  int v4; // r14d
  ULONG64 v5; // r15
  unsigned __int64 v6; // rbx
  char v7; // cl
  _BYTE *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax

  result = (char)CiSchedulerDeadlineQueue.Root;
  v2 = a1;
  if ( !CiSchedulerDeadlineQueue.Root )
  {
    return result;
  }
  v3 = 0;
  v4 = 0;
  v5 = CiSchedulerQueryCurrentTime() + 2000;
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1C0007148 = KeGetCurrentThread();
  CiSchedulerTimerNode = 2LL;
  if ( (qword_1C00071F8 & 1) == 0 )
  {
    v6 = qword_1C00071F8;
    goto LABEL_6;
  }
  if ( qword_1C00071F8 != 1LL )
  {
    v6 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
LABEL_6:
    if ( v6 )
    {
      do
      {
        if ( *(_QWORD *)(v6 + 24) > v5 )
        {
          break;
        }
        RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v6);
        *(_QWORD *)(v6 + 24) = 0LL;
        if ( *(_DWORD *)(v6 + 32) == 1 )
        {
          v7 = *(_BYTE *)(v6 + 36);
          v8 = (_BYTE *)(v6 + 36);
          v3 |= 0x20u;
          v9 = 96LL;
          if ( !v7 )
          {
            v9 = 56LL;
          }
          v10 = v6 - v9;
          v11 = *(_DWORD *)(v10 + 184) | 0x10;
          if ( !v7 )
          {
            v11 = *(_DWORD *)(v10 + 184) | 0x30;
            if ( (*(_BYTE *)(v10 + 184) & 1) != 0 )
            {
              v4 = 1;
            }
            ++CiTotalTasksDeadlineExpired;
          }
          *(_DWORD *)(v10 + 184) = v11;
          CiSchedulerUpdateTaskIndexPriorities(v10);
          CiSchedulerRefreshTaskIndexQosProperties(v10);
          if ( byte_1C00073F0 )
          {
            if ( *v8 )
            {
              CiLogTaskIndexPreDeadlineExpired(v10);
            }
            else
            {
              CiLogTaskIndexDeadlineExpired(v10);
            }
          }
        }
        else
        {
          v3 |= 0x10u;
        }
        if ( (qword_1C00071F8 & 1) != 0 )
        {
          if ( qword_1C00071F8 == 1LL )
          {
            break;
          }
          v6 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
        }
        else
        {
          v6 = qword_1C00071F8;
        }
      }
      while ( v6 );
      v2 = a1;
      if ( (v3 & 0x20) != 0 )
      {
        if ( v4 )
        {
          if ( CiCurrentMediaBufferingState )
          {
            CiCurrentMediaBufferingState = 0;
            PoNotifyMediaBuffering(0LL);
          }
        }
        else
        {
          CiSystemUpdateMediaBufferingState();
        }
      }
      if ( (v3 & 0x10) != 0 )
      {
        goto LABEL_32;
      }
    }
  }
  CiSchedulerUpdateTimer(v5 - 2000);
LABEL_32:
  unk_1C0007148 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
  if ( v4 )
  {
    if ( byte_1C00073F0 )
    {
      CiLogTurboEngaged();
    }
    PoLatencySensitivityHint(4LL);
  }
  *v2 |= _InterlockedExchange(&CiSchedulerWakeupReason, 0) | v3;
  return (*v2 & 0xFFFFFFDF) != 0;
}
