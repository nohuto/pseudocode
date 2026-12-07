/*
 * XREFs of NtSetInformationWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     Feature_1697191224__private_IsEnabledDeviceUsage
 *     KeAcquireInStackQueuedSpinLock
 *     KeAreAllApcsDisabled
 *     KeBugCheckEx
 *     KeSetTimer2
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiValidateCpuSetMasks
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memmove
 *     memset
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength)
{
  KPROCESSOR_MODE PreviousMode; // si
  ULONG v8; // r12d
  __int64 v9; // r13
  NTSTATUS result; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // r9
  PVOID v14; // rcx
  NTSTATUS Thread; // r14d
  char v16; // r11
  char *v17; // rsi
  unsigned __int64 *v18; // r8
  unsigned __int8 CurrentIrql; // dl
  _DWORD *SchedulerAssist; // r10
  _QWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int *v26; // r13
  int v27; // r12d
  _DWORD *v28; // r12
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v30; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v32; // r9
  int v33; // eax
  bool v34; // zf
  __int64 v35; // rax
  char v36; // al
  unsigned int v37; // ecx
  __int64 v38; // rdx
  unsigned int v39; // eax
  unsigned __int64 v40; // rdi
  unsigned __int8 v41; // al
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r9
  int v44; // eax
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  unsigned __int64 v47; // rbx
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  __int64 v52; // rsi
  signed __int64 v53; // r12
  bool v54; // cc
  signed __int64 v55; // r12
  __int64 v56; // rax
  signed __int32 v57[8]; // [rsp+0h] [rbp-1D8h] BYREF
  NTSTATUS v58; // [rsp+30h] [rbp-1A8h]
  char v59; // [rsp+34h] [rbp-1A4h]
  char v60; // [rsp+35h] [rbp-1A3h]
  PVOID Object; // [rsp+38h] [rbp-1A0h] BYREF
  char v62; // [rsp+42h] [rbp-196h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-190h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-178h]
  _DWORD *v65; // [rsp+68h] [rbp-170h]
  _DWORD *v66; // [rsp+70h] [rbp-168h]
  _QWORD v67[35]; // [rsp+78h] [rbp-160h] BYREF
  __int64 retaddr; // [rsp+1D8h] [rbp+0h]

  LODWORD(v65) = WorkerFactoryInformationClass;
  Handle = WorkerFactoryHandle;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v67 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset(&v67[3], 0, 0x100uLL);
  switch ( WorkerFactoryInformationClass )
  {
    case WorkerFactoryIdleTimeout:
      v8 = 8;
      goto LABEL_9;
    case WorkerFactoryBindingCount:
    case WorkerFactoryThreadMinimum:
    case WorkerFactoryThreadMaximum:
    case WorkerFactoryAdjustThreadGoal:
    case WorkerFactoryCallbackType:
    case WorkerFactoryThreadBasePriority:
    case WorkerFactoryTimeoutWaiters:
    case WorkerFactoryFlags:
    case WorkerFactoryThreadSoftMaximum:
      LODWORD(v9) = 4;
      v8 = 4;
      goto LABEL_10;
    case WorkerFactoryPaused:
      return STATUS_NOT_IMPLEMENTED;
    case WorkerFactoryStackInformation:
      v8 = 16;
LABEL_9:
      LODWORD(v9) = 4;
      goto LABEL_10;
    case WorkerFactoryThreadCpuSets:
      LODWORD(v9) = 4;
      if ( WorkerFactoryInformationLength >= 0x100 )
      {
        v8 = 256;
      }
      else
      {
        v8 = WorkerFactoryInformationLength + (WorkerFactoryInformationLength & 7);
      }
LABEL_10:
      if ( WorkerFactoryInformationLength != v8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      switch ( WorkerFactoryInformationClass )
      {
        case WorkerFactoryIdleTimeout:
          if ( PreviousMode && ((unsigned __int8)WorkerFactoryInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v67[3] = *(_QWORD *)WorkerFactoryInformation;
          v12 = v67[3];
          break;
        case WorkerFactoryBindingCount:
        case WorkerFactoryThreadMinimum:
        case WorkerFactoryThreadMaximum:
          if ( PreviousMode )
          {
            v11 = 0x7FFFFFFF0000LL;
            if ( (unsigned __int64)WorkerFactoryInformation < 0x7FFFFFFF0000LL )
            {
              v11 = (__int64)WorkerFactoryInformation;
            }
            v12 = *(_DWORD *)v11;
            LODWORD(v67[3]) = *(_DWORD *)v11;
          }
          else
          {
            v12 = *(_DWORD *)WorkerFactoryInformation;
            LODWORD(v67[3]) = *(_DWORD *)WorkerFactoryInformation;
          }
          break;
        default:
          __fastfail(0x25u);
      }
      Object = 0LL;
      result = ObReferenceObjectByHandle(Handle, 4u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( WorkerFactoryInformationClass == WorkerFactoryAdjustThreadGoal )
      {
        v14 = Object;
        if ( !v12 )
        {
          v12 = KeNumberProcessors_0;
          v14 = Object;
        }
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Object + 2) + 8LL) + 44LL) = v12;
        ObfDereferenceObjectWithTag(v14, 'tlfD');
        return 0;
      }
      Thread = 0;
      v16 = 0;
      v60 = 0;
      LOBYTE(result) = 0;
      v58 = result;
      v62 = 0;
      v59 = 1;
      v17 = (char *)Object;
      v18 = (unsigned __int64 *)*((_QWORD *)Object + 2);
      LockHandle.LockQueue.Lock = v18;
      LockHandle.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql != 2 )
        {
          v9 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        v13 = (unsigned int)v9 | SchedulerAssist[5];
        SchedulerAssist[5] = v13;
        v12 = v67[3];
        v17 = (char *)Object;
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v18);
        v16 = 0;
      }
      else
      {
        v21 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v18, (__int64)&LockHandle);
        if ( v21 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v21);
          v16 = 0;
        }
        v17 = (char *)Object;
        v12 = v67[3];
      }
      v22 = 0x140000000uLL;
      switch ( (int)v65 )
      {
        case 2:
          if ( (unsigned int)Feature_1697191224__private_IsEnabledDeviceUsage()
            && *(_BYTE *)(*((_QWORD *)v17 + 2) + 33LL) )
          {
            Thread = STATUS_ABANDONED;
            goto LABEL_41;
          }
          v23 = v67[3];
          if ( v67[3] >= 0LL )
          {
            Thread = STATUS_INVALID_PARAMETER;
            v16 = 0;
          }
          else
          {
            if ( v67[3] > -10000000LL )
            {
              v23 = -10000000LL;
            }
            if ( v23 < -6000000000LL )
            {
              v23 = -6000000000LL;
            }
            v67[3] = v23;
            *((_QWORD *)v17 + 14) = v23;
            v67[1] = -1LL;
            KeSetTimer2((__int64)(v17 + 424), v23, -v23, (__int64)v67);
            v16 = 0;
          }
          goto LABEL_99;
        case 3:
          v24 = *((_DWORD *)v17 + 101);
          if ( (v12 & 0x80000000) != 0 )
          {
            if ( v24 <= -v12 )
            {
              *((_DWORD *)v17 + 101) = 0;
              v25 = 0;
            }
            else
            {
              v25 = v24 + v12;
              *((_DWORD *)v17 + 101) = v24 + v12;
            }
          }
          else
          {
            v25 = v24 + v12;
            if ( v24 >= v24 + v12 )
            {
              *((_DWORD *)v17 + 101) = -1;
              v25 = -1;
            }
            else
            {
              *((_DWORD *)v17 + 101) = v25;
            }
          }
          if ( v24 )
          {
            if ( !v25 && (*((_DWORD *)v17 + 102) & 0x200) != 0 )
            {
              ExpLeaveWorkerFactoryAwayMode((__int64 *)v17);
              v16 = 0;
            }
          }
          else if ( v25 )
          {
            if ( ExpTryEnterWorkerFactoryAwayMode(v17) )
            {
              ExpWorkerFactoryCheckCreate((__int64 *)v17, (__int128 *)&LockHandle, 0LL, v13);
              v59 = 0;
              v16 = 0;
            }
            else
            {
LABEL_41:
              v16 = 0;
            }
          }
          goto LABEL_99;
        case 4:
          Handle = v17 + 16;
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 33LL) )
          {
            Thread = STATUS_ABANDONED;
            goto LABEL_99;
          }
          v26 = (unsigned int *)(v17 + 376);
          v27 = (unsigned __int8)v58;
          if ( v12 > *((_DWORD *)v17 + 94) )
          {
            v27 = 1;
          }
          v58 = v27;
          *v26 = v12;
          if ( *((_DWORD *)v17 + 95) < v12 )
          {
            *((_DWORD *)v17 + 95) = v12;
          }
          if ( !(_BYTE)v27 )
          {
            goto LABEL_99;
          }
          LOBYTE(v58) = 0;
          if ( (*((_DWORD *)v17 + 102) & 0x200) != 0 )
          {
            ExpLeaveWorkerFactoryAwayMode((__int64 *)v17);
          }
          v66 = v17 + 392;
          v65 = v17 + 384;
          if ( *((_DWORD *)v17 + 96) + *((_DWORD *)v17 + 98) >= *v26 )
          {
            goto LABEL_86;
          }
          v28 = v17 + 400;
          break;
        case 5:
          v35 = *((_QWORD *)v17 + 2);
          if ( *(_BYTE *)(v35 + 33) )
          {
            Thread = STATUS_ABANDONED;
            goto LABEL_99;
          }
          v16 = 1;
          v60 = 1;
          if ( v12 && (!*((_DWORD *)v17 + 95) && *(_DWORD *)(v35 + 24) || *(int *)(*(_QWORD *)(v35 + 8) + 4LL) > 0) )
          {
            v36 = 1;
          }
          else
          {
            v36 = v58;
          }
          *((_DWORD *)v17 + 95) = v12;
          if ( v12 < *((_DWORD *)v17 + 94) )
          {
            *((_DWORD *)v17 + 94) = v12;
          }
          goto LABEL_100;
        default:
          __fastfail(0x25u);
      }
      while ( 1 )
      {
        ++*v28;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v22, (__int64)v18, v13);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v30 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && LockHandle.OldIrql <= 0xFu && v30 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v32 = CurrentPrcb->SchedulerAssist;
            v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v34 = (v33 & v32[5]) == 0;
            v32[5] &= v33;
            if ( v34 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
            v17 = (char *)Object;
          }
        }
        __writecr8(OldIrql);
        Thread = ExpWorkerFactoryCreateThread((__int64)v17);
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)Handle, &LockHandle);
        if ( Thread < 0 )
        {
          break;
        }
        if ( *v66 + *v65 >= *v26 )
        {
LABEL_86:
          v16 = 0;
          goto LABEL_99;
        }
      }
      --*((_DWORD *)v17 + 100);
      v16 = 0;
LABEL_99:
      v36 = v58;
LABEL_100:
      if ( v36 )
      {
        v37 = *((_DWORD *)v17 + 96);
        v38 = v37 + *((_DWORD *)v17 + 98);
        if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 33LL) )
        {
          Thread = STATUS_ABANDONED;
        }
        else
        {
          v39 = *((_DWORD *)v17 + 95);
          if ( v37 < v39 )
          {
            if ( *((_DWORD *)v17 + 100) || (unsigned int)v38 >= v39 )
            {
              goto LABEL_120;
            }
            if ( (*((_DWORD *)v17 + 102) & 0x200) != 0 )
            {
              ExpLeaveWorkerFactoryAwayMode((__int64 *)v17);
            }
            ++*((_DWORD *)v17 + 100);
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v38, (__int64)v18, v13);
            v40 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v41 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && LockHandle.OldIrql <= 0xFu && v41 >= 2u )
              {
                v42 = KeGetCurrentPrcb();
                v43 = v42->SchedulerAssist;
                v44 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v34 = (v44 & v43[5]) == 0;
                v43[5] &= v44;
                if ( v34 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v42);
                }
                v17 = (char *)Object;
              }
            }
            __writecr8(v40);
            v59 = 0;
            Thread = ExpWorkerFactoryCreateThread((__int64)v17);
            if ( Thread < 0 )
            {
              v59 = 1;
              KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)v17 + 2), &LockHandle);
              --*((_DWORD *)v17 + 100);
              if ( v60 )
              {
LABEL_120:
                Thread = 0;
              }
            }
          }
          else if ( !v16 )
          {
            Thread = STATUS_TOO_MANY_THREADS;
          }
        }
      }
      if ( !v59 )
      {
        goto LABEL_139;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&LockHandle, retaddr, (__int64)v18, v13);
        goto LABEL_130;
      }
      _m_prefetchw(&LockHandle);
      Next = (__int64)LockHandle.LockQueue.Next;
      if ( LockHandle.LockQueue.Next )
      {
        goto LABEL_127;
      }
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) != &LockHandle )
      {
        Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
LABEL_127:
        LockHandle.LockQueue.Next = 0LL;
        Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
        if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                         (volatile __int64 *)(Next + 8),
                                         (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
        {
          _InterlockedOr(v57, 0);
          KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
        }
      }
      v17 = (char *)Object;
LABEL_130:
      v47 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v48 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && LockHandle.OldIrql <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v51 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v34 = (v51 & v50[5]) == 0;
          v50[5] &= v51;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
          }
          v17 = (char *)Object;
        }
      }
      __writecr8(v47);
LABEL_139:
      v52 = (__int64)(v17 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v52, 0, 1, 1953261124);
      }
      v53 = _InterlockedExchangeAdd64((volatile signed __int64 *)v52, 0xFFFFFFFFFFFFFFFFuLL);
      v54 = v53 <= 1;
      v55 = v53 - 1;
      if ( !v54 )
      {
        return Thread;
      }
      if ( *(_QWORD *)(v52 + 8) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v52 + 24) ^ (unsigned __int64)BYTE1(v52)],
          (ULONG_PTR)Object,
          1uLL,
          *(_QWORD *)(v52 + 8));
      }
      if ( v55 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 2uLL, v55);
      }
      if ( KeAreAllApcsDisabled() )
      {
        ObpDeferObjectDeletion(v52);
        return Thread;
      }
      v56 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v52);
      if ( v56 )
      {
        ObpHandleRevocationBlockRemoveObject(v56);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v52);
      }
      ObpRemoveObjectRoutine(v52, 0);
      return Thread;
    default:
      return STATUS_INVALID_INFO_CLASS;
  }
}
