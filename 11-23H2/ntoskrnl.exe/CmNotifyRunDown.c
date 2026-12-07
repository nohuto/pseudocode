/*
 * XREFs of CmNotifyRunDown
 * Callers:
 *     PspExitThread
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpCancelSubordinatePost
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     DbgPrint
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeRemoveQueueApc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     ObfDereferenceObject
 */

__int64 __fastcall CmNotifyRunDown(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  int v7; // ecx
  _QWORD *v8; // rdx
  _KPROCESS *Process; // rcx
  _QWORD *v10; // rdx
  __int16 v11; // ax
  char v12; // al
  _KEVENT *v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  unsigned __int8 v17; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  __int64 v22[7]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)v22 = 0LL;
  v1 = a1 + 1176;
  result = *(_QWORD *)(a1 + 1176);
  if ( result && result != v1 )
  {
    CmpInitializeThreadInfo((__int64)v22);
    CmpLockRegistry();
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( *(_QWORD *)v1 )
    {
      while ( 1 )
      {
        v4 = *(_QWORD **)v1;
        if ( *(_QWORD *)v1 == v1 )
        {
          break;
        }
        v5 = *v4;
        if ( v4[1] != v1 || *(_QWORD **)(v5 + 8) != v4 )
        {
LABEL_35:
          __fastfail(3u);
        }
        *(_QWORD *)v1 = v5;
        *(_QWORD *)(v5 + 8) = v1;
        v6 = v4 - 2;
        v7 = *((_DWORD *)v4 + 10);
        if ( (v7 & 0x10000) != 0 )
        {
          if ( (_WORD)v7 != 2 )
          {
            goto LABEL_29;
          }
          v8 = (_QWORD *)v6[8];
          if ( (_QWORD *)v8[13] == v8 + 13 )
          {
            DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v8);
            if ( (_BYTE)KdDebuggerEnabled )
            {
              if ( !(_BYTE)KdDebuggerNotPresent )
              {
                __debugbreak();
              }
            }
          }
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process[1].Affinity.StaticBitmap[30]
            && ((v11 = WORD2(Process[2].Affinity.StaticBitmap[20]), v11 == 332) || v11 == 452 ? (v12 = 1) : (v12 = 0),
                v12) )
          {
            **(_DWORD **)(v6[8] + 104LL) = 267;
            *(_DWORD *)(*(_QWORD *)(v6[8] + 104LL) + 4LL) = 0;
          }
          else
          {
            **(_DWORD **)(v6[8] + 104LL) = 267;
            *(_QWORD *)(*(_QWORD *)(v6[8] + 104LL) + 8LL) = 0LL;
          }
          v10 = (_QWORD *)v6[8];
          if ( (_QWORD *)v10[13] == v10 + 13 )
          {
            DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v10);
            if ( (_BYTE)KdDebuggerEnabled )
            {
              if ( !(_BYTE)KdDebuggerNotPresent )
              {
                __debugbreak();
              }
            }
          }
          v13 = *(_KEVENT **)(v6[8] + 8LL);
          if ( v13 )
          {
            KeSetEvent(v13, 0, 0);
            ObfDereferenceObject(*(PVOID *)(v6[8] + 8LL));
          }
          if ( !KeRemoveQueueApc(v6[8] + 16LL) )
          {
LABEL_29:
            v14 = *v6;
            v15 = (_QWORD *)v6[1];
            if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v15 != v6 )
            {
              goto LABEL_35;
            }
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            CmpCancelSubordinatePost((__int64)v6, 0LL);
          }
          CmpFreeSubordinatePost((__int64)v6);
          CmpFreePostBlock(v6);
        }
        else
        {
          v16 = *(_QWORD **)(v1 + 8);
          if ( *v16 != v1 )
          {
            goto LABEL_35;
          }
          *v4 = v1;
          v4[1] = v16;
          *v16 = v4;
          *(_QWORD *)(v1 + 8) = v4;
        }
      }
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v21 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    ExReleaseFastMutexUnsafe(&CmpPostLock);
    CmpUnlockRegistry();
    return CmCleanupThreadInfo(v22);
  }
  return result;
}
