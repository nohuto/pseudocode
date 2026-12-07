/*
 * XREFs of MmOutSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     LOCK_ADDRESS_SPACE_SHARED
 *     memset
 *     MiAllocatePool
 *     MiAllocateWorkingSetSwapSupport
 *     MiExtendWorkingSetSwapPagefile
 *     MiFindBestOutswapPagefile
 *     MiFreeReservationRuns
 *     MiFreeWorkingSetSwapContext
 *     MiGetKernelStackSwapSupport
 *     MiGetSharedVm
 *     MiGetWorkingSetSwapSupport
 *     MiOutSwapWorkingSet
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReserveWorkingSetSwapSpace
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 *     MmGetSessionIdEx
 *     SmStoreExistsForProcess
 *     SmStoreSetProcessVaRanges
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     VmCheckLargePageInswap
 */

__int64 __fastcall MmOutSwapWorkingSet(PEPROCESS Process, int a2)
{
  unsigned __int64 *v2; // r15
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v6; // ebx
  __int64 v7; // r15
  unsigned int BestOutswapPagefile; // r13d
  __int64 *Pool; // r12
  volatile signed __int32 *v10; // r14
  struct _KTHREAD *v11; // r15
  __int64 v12; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v14; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  int SessionId; // eax
  LONG *v18; // r15
  unsigned __int64 *v19; // rsi
  unsigned __int64 v20; // r14
  __int64 WorkingSetSwapSupport; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  unsigned __int64 v26; // r13
  PEPROCESS v27; // r14
  bool v28; // zf
  ULONG_PTR v29; // r14
  struct _KTHREAD *v30; // r15
  __int64 v31; // rsi
  unsigned int v32; // eax
  unsigned int v33; // ecx
  struct _KPRCB *v34; // r8
  signed __int32 *v35; // rdx
  int v36; // eax
  PEPROCESS v37; // r15
  _QWORD *v38; // rax
  unsigned __int64 v39; // rsi
  __int64 v40; // rcx
  _QWORD *v41; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  void **v44; // rsi
  __int64 v45; // rcx
  int v46; // esi
  unsigned __int64 v47; // r14
  __int64 v48; // rcx
  _QWORD *SharedVm; // rax
  __int64 v50; // rdx
  PVOID v51; // rdi
  signed __int32 v53; // eax
  signed __int32 v54; // eax
  signed __int32 v55; // ett
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // eax
  unsigned __int8 v60; // al
  struct _KPRCB *v61; // r10
  _DWORD *v62; // r9
  int v63; // eax
  unsigned int v64; // r14d
  _QWORD *v65; // rax
  int v66; // eax
  int v67; // ecx
  signed __int32 v68; // ett
  void **v69; // rsi
  unsigned __int8 v70; // al
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *v76; // [rsp+40h] [rbp-C0h]
  __int64 v77; // [rsp+48h] [rbp-B8h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  unsigned int v79; // [rsp+58h] [rbp-A8h]
  unsigned int v80; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v81; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  PEPROCESS Processa; // [rsp+70h] [rbp-90h]
  _OWORD v84[10]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v85; // [rsp+130h] [rbp+30h] BYREF
  __int128 v86; // [rsp+140h] [rbp+40h]
  __int64 v87; // [rsp+150h] [rbp+50h]

  v80 = 0;
  v2 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v74 = 0LL;
  v85 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Processa = Process;
  v78 = (__int64)CurrentThread;
  v76 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v6 = 0;
  P = 0LL;
  memset(v84, 0, 0x98uLL);
  v7 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)v2 + 87));
  v77 = v7;
  LODWORD(v85) = a2 != 0;
  *((_QWORD *)&v84[1] + 1) = v7;
  if ( SmStoreExistsForProcess((__int64)Process) )
  {
    LODWORD(v84[2]) = -1;
    v6 = 2;
    LODWORD(v85) = v85 | 4;
  }
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v85);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v7, &v80);
  if ( BestOutswapPagefile != 16 || v6 == 2 )
  {
    Pool = (__int64 *)MiAllocatePool(64LL, 0x50uLL, 0x43536D4Du);
    if ( Pool )
    {
      v6 |= 1u;
      --*(_WORD *)(v78 + 486);
      v10 = (volatile signed __int32 *)(v7 + 1168);
      v11 = KeGetCurrentThread();
      v12 = 0LL;
      _disable();
      AbEntrySummary = v11->AbEntrySummary;
      if ( v11->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(0LL, (__int64)v11)) != 0 )
      {
        _BitScanForward(&v14, AbEntrySummary);
        v79 = v14;
        v11->AbEntrySummary = AbEntrySummary & ~(1 << v14);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v53 = *SchedulerAssist;
          do
          {
            v55 = v53;
            v53 = _InterlockedCompareExchange(SchedulerAssist, v53 & 0xFFDFFFFF, v53);
          }
          while ( v55 != v53 );
          if ( (v53 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v12 = (__int64)(&v11[1].Process + 12 * v79);
        if ( (unsigned __int64)v10 - qword_140C65AA8 < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)v11->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v12 + 8) = SessionId;
        *(_QWORD *)v12 = (unsigned __int64)v10 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64(v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v10, v12, v10);
      }
      if ( v12 )
      {
        *(_BYTE *)(v12 + 18) = 1;
      }
      v18 = (LONG *)(v77 + 1176);
      v19 = v76;
      v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v77 + 1176));
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)v76);
      if ( WorkingSetSwapSupport )
      {
        if ( WorkingSetSwapSupport == 1 )
        {
          v46 = -1073740682;
        }
        else
        {
          v46 = -1073741791;
          if ( WorkingSetSwapSupport == 2 )
          {
            v46 = -1073741558;
          }
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v18);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v20 <= 0xFu
            && CurrentIrql >= 2u )
          {
            v57 = KeGetCurrentPrcb();
            v58 = v57->SchedulerAssist;
            v59 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v28 = (v59 & v58[5]) == 0;
            v58[5] &= v59;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick(v57);
            }
          }
        }
        __writecr8(v20);
        v7 = v77;
      }
      else
      {
        *((_QWORD *)MiGetSharedVm(v22) + 3) = 1LL;
        ExReleaseSpinLockExclusiveFromDpcLevel(v18);
        if ( (_DWORD)KiIrqlFlags )
        {
          v60 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v60 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v60 >= 2u )
          {
            v61 = KeGetCurrentPrcb();
            v62 = v61->SchedulerAssist;
            v63 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v28 = (v63 & v62[5]) == 0;
            v23 = (unsigned int)v63 & v62[5];
            v62[5] = v23;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick(v61);
            }
          }
        }
        __writecr8(v20);
        while ( 1 )
        {
          v24 = v19[17];
          v74 = v24;
          if ( !v24 )
          {
            v46 = -1073741779;
            goto LABEL_55;
          }
          if ( LODWORD(v84[2]) == -1 )
          {
            break;
          }
          v64 = v80;
          v46 = MiReserveWorkingSetSwapSpace(v77, (char *)&v84[2] + 8, v23, BestOutswapPagefile, v80, v24);
          if ( v46 >= 0 )
          {
            v19 = v76;
            v24 = v74;
            break;
          }
          if ( v64 >= 0x10 )
          {
            goto LABEL_55;
          }
          BestOutswapPagefile = v64;
          v46 = MiExtendWorkingSetSwapPagefile(v77, v74, v64);
          if ( v46 < 0 )
          {
            goto LABEL_55;
          }
          v19 = v76;
        }
        v25 = MiAllocateWorkingSetSwapSupport(v24);
        *Pool = (__int64)v25;
        if ( !v25 )
        {
          goto LABEL_113;
        }
        if ( LODWORD(v84[2]) != -1 )
        {
          *((_DWORD *)v25 + 8) |= 1u;
        }
        v26 = 0LL;
        if ( !a2 )
        {
          goto LABEL_23;
        }
        v26 = v19[18] - v19[19];
        if ( v26 > v19[18] )
        {
          v26 = v19[18];
        }
        if ( v26 && (v65 = MiAllocateWorkingSetSwapSupport(v26), (Pool[1] = (__int64)v65) == 0) )
        {
LABEL_113:
          v46 = -1073741670;
        }
        else
        {
LABEL_23:
          v27 = Processa;
          v84[0] = *(_OWORD *)Pool;
          v28 = Processa[2].Affinity.StaticBitmap[5] == 0;
          *(_QWORD *)&v84[1] = v19;
          if ( !v28 )
          {
            v66 = VmCheckLargePageInswap((__int64)Processa);
            v67 = v84[9];
            if ( v66 )
            {
              v67 = 1;
            }
            LODWORD(v84[9]) = v67;
          }
          LOCK_ADDRESS_SPACE_SHARED(v78, (__int64)v27);
          if ( (v27[1].DirectoryTableBase & 0x2000000000LL) != 0 )
          {
            UNLOCK_ADDRESS_SPACE_SHARED(v78, (__int64)v27);
            v46 = -1073741558;
          }
          else
          {
            --*(_WORD *)(v78 + 486);
            v29 = (ULONG_PTR)&v27[1].Affinity.StaticBitmap[8];
            v30 = KeGetCurrentThread();
            v31 = 0LL;
            v81 = 0;
            _disable();
            v32 = v30->AbEntrySummary;
            if ( v30->AbEntrySummary || (v32 = KiAbTryReclaimOrphanedEntries(0LL, (__int64)v30)) != 0 )
            {
              _BitScanForward(&v33, v32);
              v81 = v33;
              v30->AbEntrySummary = v32 & ~(1 << v33);
              v34 = KeGetCurrentPrcb();
              v35 = (signed __int32 *)v34->SchedulerAssist;
              if ( v35 )
              {
                _m_prefetchw(v35);
                v54 = *v35;
                do
                {
                  v68 = v54;
                  v54 = _InterlockedCompareExchange(v35, v54 & 0xFFDFFFFF, v54);
                }
                while ( v68 != v54 );
                if ( (v54 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick(v34);
                }
              }
              _enable();
              v31 = (__int64)(&v30[1].Process + 12 * v81);
              if ( v29 - qword_140C65AA8 < 0x8000000000LL )
              {
                v36 = MmGetSessionIdEx((__int64)v30->ApcState.Process);
              }
              else
              {
                v36 = -1;
              }
              *(_DWORD *)(v31 + 8) = v36;
              *(_QWORD *)v31 = v29 & 0x7FFFFFFFFFFFFFFCLL;
            }
            if ( _interlockedbittestandset64((volatile signed __int32 *)v29, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v29, v31, v29);
            }
            if ( v31 )
            {
              *(_BYTE *)(v31 + 18) = 1;
            }
            v37 = Processa;
            v38 = *(_QWORD **)&Processa[1].Spare2[15];
            if ( v38 )
            {
              do
              {
                v39 = (unsigned __int64)v38;
                v38 = (_QWORD *)*v38;
              }
              while ( v38 );
              do
              {
                if ( !(unsigned int)MiVadMapsLargeImage(v39) && MiVadSupportsPrivateCommit(v40) )
                {
                  MiOutSwapWorkingSet(
                    (__int64)v76,
                    v39,
                    (*(unsigned int *)(v39 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v39 + 32) << 32)) << 12,
                    ((*(unsigned int *)(v39 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v39 + 33) << 32)) << 12) | 0xFFF,
                    (__int64)v84);
                }
                v41 = *(_QWORD **)(v39 + 8);
                v42 = v39;
                if ( v41 )
                {
                  do
                  {
                    v39 = (unsigned __int64)v41;
                    v41 = (_QWORD *)*v41;
                  }
                  while ( v41 );
                }
                else
                {
                  while ( 1 )
                  {
                    v39 = *(_QWORD *)(v39 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
                    if ( !v39 || *(_QWORD *)v39 == v42 )
                    {
                      break;
                    }
                    v42 = v39;
                  }
                }
              }
              while ( v39 );
              v37 = Processa;
            }
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v29, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v29);
            }
            KeAbPostRelease(v29);
            v28 = (*(_WORD *)(v78 + 486))++ == 0xFFFF;
            if ( v28 && *(_QWORD *)(v78 + 152) != v78 + 152 )
            {
              KiCheckForKernelApcDelivery(1LL, v43);
            }
            UNLOCK_ADDRESS_SPACE_SHARED(v78, (__int64)v37);
            if ( *(_QWORD *)(*Pool + 16) < v74 )
            {
              v44 = MiReAllocateWorkingSetSwapSupport(*Pool);
              if ( v44 )
              {
                ExFreePoolWithTag((PVOID)*Pool, 0);
                *Pool = (__int64)v44;
              }
            }
            v45 = Pool[1];
            if ( v45 )
            {
              if ( *(_QWORD *)(v45 + 16) < v26 )
              {
                v69 = MiReAllocateWorkingSetSwapSupport(v45);
                if ( v69 )
                {
                  ExFreePoolWithTag((PVOID)Pool[1], 0);
                  Pool[1] = (__int64)v69;
                }
              }
            }
            v74 = *(_QWORD *)(*Pool + 24);
            MiGetKernelStackSwapSupport((__int64)Pool, (__int64)v37);
            if ( v6 >= 2 )
            {
              P = MiReAllocateWorkingSetSwapSupport(*Pool);
            }
            v6 |= 4u;
            v46 = 0;
          }
        }
LABEL_55:
        v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v77 + 1176));
        if ( MiGetWorkingSetSwapSupport((__int64)v76) == 1 )
        {
          SharedVm = MiGetSharedVm(v48);
          if ( v6 < 4 )
          {
            SharedVm[3] = 0LL;
          }
          else
          {
            SharedVm[3] = Pool;
            Pool = 0LL;
            v46 = 0;
          }
        }
        else
        {
          v46 = -1073741558;
        }
        v7 = v77;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v77 + 1176));
        if ( (_DWORD)KiIrqlFlags )
        {
          v70 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && (unsigned __int8)v47 <= 0xFu && v70 >= 2u )
          {
            v71 = KeGetCurrentPrcb();
            v72 = v71->SchedulerAssist;
            v73 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v47 + 1));
            v28 = (v73 & v72[5]) == 0;
            v72[5] &= v73;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick(v71);
            }
          }
        }
        __writecr8(v47);
        MiFreeReservationRuns(v77, (unsigned __int64)&v84[2] + 8);
        if ( !Pool )
        {
          goto LABEL_60;
        }
      }
      MiFreeWorkingSetSwapContext(v7, (__int64)Pool);
    }
    else
    {
      v46 = -1073741670;
    }
LABEL_60:
    CurrentThread = (struct _KTHREAD *)v78;
    goto LABEL_61;
  }
  v46 = -1073741497;
LABEL_61:
  if ( (v6 & 1) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 1168), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 1168));
    }
    KeAbPostRelease(v7 + 1168);
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v50);
    }
  }
  v51 = P;
  if ( P )
  {
    if ( v6 >= 4 )
    {
      SmStoreSetProcessVaRanges(*(void **)P, *((_QWORD *)P + 2));
    }
    ExFreePoolWithTag(v51, 0);
  }
  *((_QWORD *)&v85 + 1) = *((_QWORD *)&v84[7] + 1);
  v86 = v84[8];
  LODWORD(v87) = v46;
  *(_QWORD *)&v85 = v74;
  EtwTraceWorkingSetSwap(Processa, 0, (__int64)&v85);
  return (unsigned int)v46;
}
