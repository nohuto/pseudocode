/*
 * XREFs of CiSchedulerWait
 * Callers:
 *     CiSchedulerThreadFunction
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CiLogSchedulerEvent
 *     CiLogSchedulerSleep
 *     CiLogSchedulerWakeup
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerSleep
 *     CiSchedulerUpdateTimer
 *     WPP_SF_
 *     WPP_SF_d
 */

char __fastcall CiSchedulerWait(__int64 a1, unsigned int *a2)
{
  unsigned int *v2; // rbx
  unsigned int v3; // edx
  int v4; // ecx
  unsigned int v5; // r12d
  unsigned int v6; // edi
  char v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  char v10; // bl
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  int v16; // esi
  __int64 **v17; // r8
  __int64 *v18; // rcx
  ULONG64 v19; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v21; // r8
  unsigned __int64 v22; // rax
  int v23; // r14d
  int v24; // ebx
  int v25; // r12d
  ULONG64 v26; // rdi
  ULONG64 v27; // rsi
  __int64 v28; // rcx
  unsigned __int64 v29; // rdi
  bool v30; // zf
  char v31; // cl
  _BYTE *v32; // r13
  __int64 v33; // rax
  __int64 v34; // rdi
  int v35; // eax
  __int64 *v36; // r14
  __int64 v37; // rax
  unsigned __int8 v38; // dl
  unsigned int v39; // esi
  ULONGLONG v40; // rdi
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rcx
  LONGLONG v43; // rdi
  int v45; // [rsp+38h] [rbp-59h]
  int v46; // [rsp+3Ch] [rbp-55h]
  int v47; // [rsp+40h] [rbp-51h] BYREF
  ULONG64 v48; // [rsp+48h] [rbp-49h]
  unsigned int *v49; // [rsp+50h] [rbp-41h]
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v51; // [rsp+60h] [rbp-31h] BYREF
  ULONG64 v52; // [rsp+68h] [rbp-29h]
  __int128 v53; // [rsp+70h] [rbp-21h] BYREF
  __int64 v54; // [rsp+80h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+98h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v57; // [rsp+A8h] [rbp+17h] BYREF

  v2 = a2;
  v49 = a2;
  if ( !CiThreadsMovedUp )
  {
    CiSchedulerSleep(0, unk_1C00071D4, a2);
    return 1;
  }
  if ( CiSchedulerInLazyMode )
  {
    v3 = CiSchedulerLazyModeTimeout;
    v4 = 2;
  }
  else
  {
    v3 = CiSchedulerTimeIncrement;
    v4 = 1;
  }
  CiSchedulerSleep(v4, v3, v2);
  if ( (*v2 & 0xC) != 0 )
  {
    return 0;
  }
  while ( 1 )
  {
    if ( !CiSchedulerDisallowLazyMode )
    {
      v5 = byte_1C0007278;
      v6 = 0;
      CiPotentiallyStarvedProcessors = 0LL;
      if ( !byte_1C0007278 )
      {
        goto LABEL_15;
      }
      v7 = 0;
      v8 = 0LL;
      do
      {
        *((_QWORD *)&v53 + 1) = 0LL;
        v9 = v8 + CiLastIdleStats;
        v54 = 0LL;
        *(_QWORD *)&v53 = *(_QWORD *)(v8 + CiLastIdleStats);
        v10 = PoCpuIdledSinceLastCallImprecise(v6, (__int64)&v53);
        *((_QWORD *)&v53 + 1) += (*(__int64 (__fastcall **)(_QWORD, __int64))(CiKernelInterface + 8))(v6, 1LL);
        *((_QWORD *)&v53 + 1) += (*(__int64 (__fastcall **)(_QWORD, __int64))(CiKernelInterface + 8))(v6, 2LL);
        *((_QWORD *)&v53 + 1) += (*(__int64 (__fastcall **)(_QWORD, __int64))(CiKernelInterface + 8))(v6, 3LL);
        v11 = (*(__int64 (__fastcall **)(_QWORD))(CiKernelInterface + 16))(v6) + v54;
        v54 = v11;
        if ( !v10 )
        {
          v12 = (unsigned __int64)(unsigned int)(100 - CiSystemResponsiveness) * (v11 - *(_QWORD *)(v9 + 16)) / 0x64;
          v13 = (90 * v12 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
          if ( *((_QWORD *)&v53 + 1) - *(_QWORD *)(v9 + 8) > (v13 + ((90 * v12 - v13) >> 1)) >> 6 )
          {
            CiPotentiallyStarvedProcessors |= 1LL << v7;
          }
        }
        ++v6;
        ++v7;
        v8 += 24LL;
        *(_OWORD *)v9 = v53;
        *(_QWORD *)(v9 + 16) = v54;
      }
      while ( v6 < v5 );
      if ( CiPotentiallyStarvedProcessors )
      {
        v14 = 0;
      }
      else
      {
LABEL_15:
        v14 = (2 * CiProcessorIdleHistoryBits) | 1;
      }
      v2 = v49;
      CiProcessorIdleHistoryBits = CiSchedulerIdleCycleBitMask & v14;
    }
    if ( !CiProcessorIdleHistoryBits )
    {
      break;
    }
    if ( CiProcessorIdleHistoryBits == CiSchedulerIdleCycleBitMask )
    {
      if ( !CiSchedulerInLazyMode )
      {
        if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids,
            CiSchedulerLazyModeTimeout);
        }
        CiSchedulerInLazyMode = 1;
      }
      v15 = CiSchedulerLazyModeTimeout;
      v16 = 4;
    }
    else
    {
      v15 = CiSchedulerPeriod;
      v16 = 3;
    }
    if ( byte_1C00073F0 )
    {
      CiLogSchedulerWakeup(*v2);
    }
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    unk_1C0007148 = KeGetCurrentThread();
    if ( CiSchedulerInLazyMode )
    {
      v17 = (__int64 **)CiScheduledTaskIndexListHead;
      if ( (_QWORD *)CiScheduledTaskIndexListHead == &CiScheduledTaskIndexListHead )
      {
        goto LABEL_34;
      }
      while ( 1 )
      {
        v18 = v17[2];
        if ( v18 != (__int64 *)(v17 + 2) )
        {
          break;
        }
LABEL_33:
        v17 = (__int64 **)*v17;
        if ( v17 == &CiScheduledTaskIndexListHead )
        {
LABEL_34:
          *v2 |= 0x80u;
          unk_1C0007148 = 0LL;
          KeReleaseSpinLock(&CiSchedulerLock, 0);
          return 0;
        }
      }
      while ( (*((_BYTE *)v18 + 68) & 1) != 0 )
      {
        v18 = (__int64 *)*v18;
        if ( v18 == (__int64 *)(v17 + 2) )
        {
          goto LABEL_33;
        }
      }
    }
    if ( qword_1C0007218 )
    {
      RtlRbRemoveNode(&CiSchedulerDeadlineQueue, &CiSchedulerDeadlineNode);
    }
    QpcTimeStamp = 0LL;
    if ( CiSchedulerWaitStatus == 257 )
    {
      v19 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    }
    else
    {
      v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    byte_1C0007224 = 0;
    qword_1C0007218 = v19 + v15;
    if ( (qword_1C00071F8 & 1) != 0 )
    {
      if ( !CiSchedulerDeadlineQueue.Root )
      {
        Root = 0LL;
        v21 = 0;
        goto LABEL_52;
      }
      Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root ^ (unsigned __int64)&CiSchedulerDeadlineQueue;
    }
    else
    {
      Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
    }
    v21 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        if ( *(_QWORD *)(Root + 24) > v19 + v15 )
        {
          v22 = *(_QWORD *)Root;
          if ( (qword_1C00071F8 & 1) != 0 )
          {
            if ( !v22 )
            {
              break;
            }
            v22 ^= Root;
          }
          if ( !v22 )
          {
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)(Root + 8);
          if ( (qword_1C00071F8 & 1) != 0 )
          {
            if ( !v22 )
            {
              goto LABEL_51;
            }
            v22 ^= Root;
          }
          if ( !v22 )
          {
LABEL_51:
            v21 = 1;
            break;
          }
        }
        Root = v22;
      }
    }
LABEL_52:
    RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)Root, v21, &CiSchedulerDeadlineNode);
    CiSchedulerUpdateTimer(v19);
    unk_1C0007148 = 0LL;
    KeReleaseSpinLock(&CiSchedulerLock, 0);
    if ( byte_1C00073F0 )
    {
      CiLogSchedulerSleep(v16, v15);
    }
    v23 = _InterlockedExchange(&CiSchedulerWakeupReason, 0);
    v45 = v23;
    if ( !v23 )
    {
      goto LABEL_55;
    }
    while ( 2 )
    {
      if ( !CiSchedulerDeadlineQueue.Root )
      {
        goto LABEL_134;
      }
      v24 = 0;
      v46 = 0;
      v25 = 0;
      v51 = 0LL;
      if ( CiSchedulerWaitStatus == 257 )
      {
        v26 = KeQueryInterruptTimePrecise(&v51);
      }
      else
      {
        v26 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v27 = v26 + 2000;
      v48 = v26;
      v52 = v26 + 2000;
      KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
      unk_1C0007148 = KeGetCurrentThread();
      CiSchedulerTimerNode = 2LL;
      if ( (qword_1C00071F8 & 1) != 0 )
      {
        if ( qword_1C00071F8 == 1LL )
        {
          goto LABEL_116;
        }
        v29 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
      }
      else
      {
        v29 = qword_1C00071F8;
      }
      if ( v29 )
      {
        do
        {
          if ( *(_QWORD *)(v29 + 24) > v27 )
          {
            break;
          }
          RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v29);
          v30 = *(_DWORD *)(v29 + 32) == 1;
          *(_QWORD *)(v29 + 24) = 0LL;
          if ( v30 )
          {
            v31 = *(_BYTE *)(v29 + 36);
            v32 = (_BYTE *)(v29 + 36);
            v25 |= 0x20u;
            v33 = 96LL;
            if ( !v31 )
            {
              v33 = 56LL;
            }
            v34 = v29 - v33;
            v35 = *(_DWORD *)(v34 + 184) | 0x10;
            if ( !v31 )
            {
              v35 = *(_DWORD *)(v34 + 184) | 0x30;
              if ( (*(_BYTE *)(v34 + 184) & 1) != 0 )
              {
                v24 = 1;
              }
              ++CiTotalTasksDeadlineExpired;
              v46 = v24;
            }
            v36 = *(__int64 **)(v34 + 32);
            *(_DWORD *)(v34 + 184) = v35;
            if ( v36 != (__int64 *)(v34 + 32) )
            {
              do
              {
                if ( (*((_BYTE *)v36 + 68) & 1) == 0 )
                {
                  if ( CiThreadsMovedUp )
                  {
                    v37 = *(v36 - 1);
                    if ( *(_QWORD *)(v37 + 120) || !*(_BYTE *)(v37 + 132) && *(_QWORD *)(v37 + 80) )
                    {
                      v38 = *(_BYTE *)(*(v36 - 2) + 40);
                      if ( v38 > *((_BYTE *)v36 + 24) )
                      {
                        v38 = *((_BYTE *)v36 + 24);
                      }
                    }
                    else
                    {
                      v38 = *((_BYTE *)v36 + 24);
                    }
                  }
                  else
                  {
                    v38 = *((_BYTE *)v36 + 26);
                  }
                  v39 = v38;
                  if ( *((unsigned __int8 *)v36 + 27) != v38 )
                  {
                    *((_BYTE *)v36 + 27) = v38;
                    if ( byte_1C00073F0 )
                    {
                      CiLogSchedulerEvent((__int64)(v36 - 10), v38);
                    }
                    KeSetActualBasePriorityThread(v36[2], v39);
                  }
                }
                v36 = (__int64 *)*v36;
              }
              while ( v36 != (__int64 *)(v34 + 32) );
              v24 = v46;
              v27 = v52;
            }
            CiSchedulerRefreshTaskIndexQosProperties(v34);
            if ( byte_1C00073F0 )
            {
              v40 = v34 + 144;
              if ( *v32 )
              {
                v56.Ptr = v40;
                *(_QWORD *)&v56.Size = 4LL;
                EtwWrite(RegHandle, &CiTaskIndexPreDeadlineExpiredEvent, 0LL, 1u, &v56);
              }
              else
              {
                UserData.Ptr = v40;
                *(_QWORD *)&UserData.Size = 4LL;
                EtwWrite(RegHandle, &CiTaskIndexDeadlineExpiredEvent, 0LL, 1u, &UserData);
              }
            }
          }
          else
          {
            v25 |= 0x10u;
          }
          if ( (qword_1C00071F8 & 1) != 0 )
          {
            if ( qword_1C00071F8 == 1LL )
            {
              break;
            }
            v29 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
          }
          else
          {
            v29 = qword_1C00071F8;
          }
        }
        while ( v29 );
        if ( (v25 & 0x20) != 0 )
        {
          if ( v24 )
          {
            if ( CiCurrentMediaBufferingState )
            {
              CiCurrentMediaBufferingState = 0;
              v28 = 0LL;
              goto LABEL_113;
            }
          }
          else
          {
            LOBYTE(v28) = CiTotalTasksBuffering != 0;
            if ( (CiTotalTasksBuffering != 0) != CiCurrentMediaBufferingState
              && (!CiTotalTasksBuffering || !CiTotalTasksDeadlineExpired) )
            {
              CiCurrentMediaBufferingState = CiTotalTasksBuffering != 0;
LABEL_113:
              PoNotifyMediaBuffering(v28);
            }
          }
        }
        v23 = v45;
        if ( (v25 & 0x10) != 0 )
        {
          goto LABEL_129;
        }
      }
      v26 = v48;
LABEL_116:
      if ( (qword_1C00071F8 & 1) != 0 )
      {
        if ( qword_1C00071F8 == 1LL )
        {
          goto LABEL_127;
        }
        v41 = qword_1C00071F8 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
      }
      else
      {
        v41 = qword_1C00071F8;
      }
      if ( v41 )
      {
        if ( v41 != CiSchedulerTimerNode )
        {
          v42 = *(_QWORD *)(v41 + 24);
          if ( v26 <= v42 )
          {
            v43 = v26 - v42;
            if ( v43 < -2000 )
            {
              v43 += 2000LL;
            }
          }
          else
          {
            v43 = 0LL;
          }
          CiSchedulerTimerNode = v41;
          ExSetTimer((PEX_TIMER)CiSchedulerTimer, v43, 0LL, &CiSchedulerNoWakeTimerParams);
        }
        goto LABEL_129;
      }
LABEL_127:
      if ( CiSchedulerTimerNode != 1 )
      {
        CiSchedulerTimerNode = 1LL;
        ExCancelTimer((PEX_TIMER)CiSchedulerTimer, 0LL);
      }
LABEL_129:
      unk_1C0007148 = 0LL;
      KeReleaseSpinLock(&CiSchedulerLock, 0);
      if ( v24 )
      {
        if ( byte_1C00073F0 )
        {
          v57.Ptr = (ULONGLONG)&v47;
          v47 = 1;
          *(_QWORD *)&v57.Size = 4LL;
          EtwWrite(RegHandle, &CiTurboEngagedEvent, 0LL, 1u, &v57);
        }
        PoLatencySensitivityHint(4LL);
      }
      v23 |= _InterlockedExchange(&CiSchedulerWakeupReason, 0) | v25;
      if ( (v23 & 0xFFFFFFDF) == 0 )
      {
LABEL_134:
        if ( byte_1C00073F0 )
        {
          CiLogSchedulerWakeup(v23);
        }
        v23 = 0;
        v45 = 0;
LABEL_55:
        CiSchedulerWaitStatus = KeWaitForSingleObject(CiSchedulerTimer, Executive, 0, 1u, 0LL);
        continue;
      }
      break;
    }
    v2 = v49;
    *v49 = v23;
    if ( (v23 & 0xC) != 0 )
    {
      return 0;
    }
  }
  if ( CiSchedulerInLazyMode )
  {
    CiSchedulerInLazyMode = 0;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
    }
  }
  return 0;
}
