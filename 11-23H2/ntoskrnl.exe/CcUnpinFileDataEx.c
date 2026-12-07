/*
 * XREFs of CcUnpinFileDataEx
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcGetDirtyPagesHelper
 *     CcMapData
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinData
 *     CcUnpinDataForThread
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcAdjustVacbLevelLockCount
 *     CcDeductDirtyPagesInternal
 *     CcInsertIntoCleanSharedCacheMapList
 *     EtwTraceEnqueueWork
 *     ExAcquirePushLockExclusiveEx
 *     ExAreApcsDisabledForThread
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExpAcquireFastMutexContended
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseFastMutexContended
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastMutex
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeCaptureWaitChainHeadEx
 *     KeIsThreadRunning
 *     KeSetEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiInsertQueueDpc
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MmGetSessionIdEx
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogExecutiveResourceRelease
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall CcUnpinFileDataEx(unsigned __int16 *P, char a2, int a3)
{
  ULONG_PTR v3; // r15
  __int64 v6; // rdi
  _KEVENT *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r13
  struct _KTHREAD *CurrentThread; // r14
  char *v11; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned __int64 v13; // rdx
  __int64 SchedulerAssist; // r8
  unsigned int v15; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int SessionId; // eax
  unsigned __int8 CurrentIrql; // r14
  ULONG_PTR v21; // rsi
  unsigned int v22; // esi
  unsigned __int8 v23; // r8
  _DWORD *v24; // r11
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  _QWORD *v27; // r9
  __int64 v28; // r9
  unsigned int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  unsigned __int8 v32; // cl
  unsigned __int64 v33; // rsi
  unsigned __int8 v34; // cl
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  bool v38; // zf
  int v39; // eax
  __int64 v40; // rdi
  _KEVENT *v41; // rcx
  unsigned __int16 v42; // cx
  char *v43; // r14
  __int16 v44; // ax
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  struct _KTHREAD *v47; // rcx
  ULONG_PTR v48; // rdi
  volatile __int64 *v49; // r9
  unsigned __int8 v50; // r8
  _DWORD *v51; // r11
  int v52; // r10d
  _QWORD *v53; // rdx
  struct _KTHREAD *v54; // r8
  unsigned __int16 v55; // cx
  unsigned int v56; // eax
  int v57; // r13d
  __int64 v58; // rdx
  char *v59; // rbx
  struct _KTHREAD *v60; // rcx
  __int64 v61; // rbx
  unsigned int v62; // eax
  int v63; // edi
  unsigned int v64; // r12d
  int v65; // esi
  unsigned __int64 v66; // rbx
  unsigned __int8 v67; // al
  struct _KPRCB *v68; // r10
  _DWORD *v69; // r9
  int v70; // eax
  __int64 v71; // rdi
  _DWORD *v72; // rbx
  bool v73; // cc
  int v74; // ecx
  volatile signed __int32 *v75; // rax
  __int64 v76; // rax
  unsigned __int8 v77; // cl
  unsigned __int64 v78; // rbx
  unsigned __int8 v79; // cl
  struct _KPRCB *v80; // r10
  _DWORD *v81; // r9
  int v82; // eax
  int v83; // eax
  __int64 v84; // rcx
  _DWORD *v85; // r9
  __int64 v86; // rdx
  struct _KPRCB *v87; // rdi
  volatile signed __int32 *v88; // rbx
  volatile signed __int32 *i; // rax
  __int64 v90; // r13
  volatile signed __int32 *v91; // r12
  volatile signed __int32 *v92; // rcx
  __int64 v93; // rbx
  volatile signed __int32 **v94; // rax
  char v95; // al
  __int64 v96; // rdi
  _QWORD *v97; // r15
  unsigned __int8 v98; // cl
  _DWORD *v99; // r9
  __int64 v100; // rdx
  struct _KPRCB *v101; // r14
  __int64 v102; // rsi
  char IsThreadRunning; // al
  int v104; // r8d
  __int64 *v105; // rdx
  int v106; // ebx
  char v107; // al
  int v108; // ecx
  int v109; // edx
  PFAST_MUTEX v110; // rdi
  unsigned __int64 OldIrql_low; // rbx
  signed __int32 v112; // eax
  unsigned __int8 v113; // cl
  struct _KPRCB *v114; // r9
  int v115; // eax
  _DWORD *v116; // r8
  ULONG_PTR v117; // rcx
  unsigned __int16 **v118; // rdx
  PVOID *v119; // rcx
  __int64 v120; // rdi
  _KEVENT *v121; // rcx
  __int64 v122; // r8
  _QWORD *v123; // rbx
  __int16 v124; // ax
  unsigned __int8 v125; // al
  struct _KTHREAD *v126; // rdx
  unsigned __int8 v127; // al
  struct _KTHREAD *v128; // rcx
  unsigned __int64 v129; // rbx
  signed __int32 v130; // eax
  unsigned __int8 v131; // cl
  struct _KPRCB *v132; // r9
  int v133; // eax
  _DWORD *v134; // r8
  signed __int32 v135[8]; // [rsp+0h] [rbp-89h] BYREF
  __int64 v136; // [rsp+30h] [rbp-59h] BYREF
  volatile signed __int64 *v137; // [rsp+38h] [rbp-51h]
  __int64 v138; // [rsp+40h] [rbp-49h]
  volatile signed __int32 *v139; // [rsp+48h] [rbp-41h] BYREF
  __int128 v140; // [rsp+50h] [rbp-39h] BYREF
  __int64 v141; // [rsp+60h] [rbp-29h]
  int v142; // [rsp+68h] [rbp-21h]
  int v143; // [rsp+6Ch] [rbp-1Dh]
  unsigned int v144; // [rsp+70h] [rbp-19h]
  int v145; // [rsp+74h] [rbp-15h]
  __int64 v146; // [rsp+78h] [rbp-11h] BYREF
  struct _KPRCB *v147; // [rsp+80h] [rbp-9h]
  volatile signed __int32 *v148; // [rsp+88h] [rbp-1h]
  PFAST_MUTEX FastMutex; // [rsp+90h] [rbp+7h]
  __int64 v150; // [rsp+A0h] [rbp+17h]
  char *v151; // [rsp+A8h] [rbp+1Fh]
  __int64 retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v153; // [rsp+F0h] [rbp+67h]
  int v154; // [rsp+108h] [rbp+7Fh]

  v3 = a3;
  v141 = 0LL;
  v140 = 0LL;
  if ( *P != 765 )
  {
    v6 = *((_QWORD *)P + 1);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)P + 4) )
    {
      v7 = *(_KEVENT **)(v6 + 192);
      if ( v7 )
      {
        KeSetEvent(v7, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 552));
    }
    return;
  }
  v8 = *((_QWORD *)P + 22);
  v9 = *(_QWORD *)(v8 + 536);
  if ( (*(_DWORD *)(v8 + 152) & 0x200) == 0 || a3 == 1 )
  {
    a2 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  FastMutex = (PFAST_MUTEX)(v8 + 288);
  v11 = 0LL;
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary
    || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)P, (__int64)CurrentThread)) != 0 )
  {
    _BitScanForward(&v15, AbEntrySummary);
    v153 = v15;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v15);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw((const void *)SchedulerAssist);
      v17 = *(_DWORD *)SchedulerAssist;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v13 = 96LL * v153;
    v11 = (char *)&CurrentThread[1].Process + v13;
    if ( (unsigned __int64)(v8 + 288 - qword_140C65AA8) >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    *((_DWORD *)v11 + 2) = SessionId;
    *(_QWORD *)v11 = (v8 + 288) & 0x7FFFFFFFFFFFFFFCLL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !_interlockedbittestandreset((volatile signed __int32 *)(v8 + 288), 0) )
  {
    ExpAcquireFastMutexContended(v8 + 288, (__int64 *)v11);
  }
  if ( v11 )
  {
    v11[18] = 1;
  }
  v21 = v8 + 288;
  *(_QWORD *)(v8 + 296) = KeGetCurrentThread();
  *(_DWORD *)(v8 + 336) = CurrentIrql;
  if ( (unsigned int)v3 < 2 )
  {
    v39 = *((_DWORD *)P + 16);
    if ( !v39 )
    {
      KeBugCheckEx(0x34u, 0x460uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *((_DWORD *)P + 16) = v39 - 1;
  }
  else
  {
    if ( (_DWORD)v3 != 2 )
    {
      KeBugCheckEx(0x34u, 0x20497uLL, v3, 0LL, 0LL);
    }
    if ( *((_BYTE *)P + 2) )
    {
      v22 = *((_DWORD *)P + 1) >> 12;
      *((_BYTE *)P + 2) = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      *(_QWORD *)&v140 = 0LL;
      *((_QWORD *)&v140 + 1) = v9 + 768;
      v23 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu )
      {
        v24 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v23 == 2 )
        {
          LODWORD(v25) = 4;
        }
        else
        {
          v25 = (-1LL << (v23 + 1)) & 4;
        }
        v24[5] |= v25;
      }
      LOBYTE(v141) = v23;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v140, (volatile __int64 *)(v9 + 768));
      }
      else
      {
        v26 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v9 + 768), (__int64)&v140);
        if ( v26 )
        {
          KxWaitForLockOwnerShip((__int64)&v140, v26);
        }
      }
      v27 = 0LL;
      if ( CcEnablePerVolumeLazyWriter )
      {
        v27 = *(_QWORD **)(v8 + 600);
      }
      CcDeductDirtyPagesInternal(v8, v22, *(_QWORD *)(v8 + 536), v27);
      v29 = *(_DWORD *)(v9 + 976);
      if ( v29 <= v22 )
      {
        v30 = 0;
      }
      else
      {
        v30 = v29 - v22;
      }
      *(_DWORD *)(v9 + 976) = v30;
      if ( !*(_DWORD *)(v8 + 112) && *(_DWORD *)(v8 + 4) )
      {
        CcInsertIntoCleanSharedCacheMapList(v8);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&v140, retaddr, SchedulerAssist, v28);
        goto LABEL_53;
      }
      _m_prefetchw(&v140);
      v31 = v140;
      if ( !(_QWORD)v140 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v140 + 1),
                           0LL,
                           (signed __int64)&v140) == &v140 )
        {
LABEL_53:
          v33 = (unsigned __int8)v141;
          if ( (_DWORD)KiIrqlFlags )
          {
            v34 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v141 <= 0xFu && v34 >= 2u )
            {
              v35 = KeGetCurrentPrcb();
              v36 = v35->SchedulerAssist;
              v13 = -1LL << ((unsigned __int8)v141 + 1);
              v37 = ~(unsigned __int16)v13;
              v38 = (v37 & v36[5]) == 0;
              SchedulerAssist = (unsigned int)v37 & v36[5];
              v36[5] = SchedulerAssist;
              if ( v38 )
              {
                KiRemoveSystemWorkPriorityKick(v35);
              }
            }
          }
          __writecr8(v33);
          v21 = v8 + 288;
          goto LABEL_63;
        }
        v31 = KxWaitForLockChainValid((__int64 *)&v140);
      }
      v13 = v31 + 8;
      *(_QWORD *)&v140 = 0LL;
      v32 = BYTE8(v140);
      if ( ((v32 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v31 + 8), *((__int64 *)&v140 + 1))) & 4) != 0 )
      {
        _InterlockedOr(v135, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[(v13 >> 5) & 0x7F], 0LL));
      }
      goto LABEL_53;
    }
  }
LABEL_63:
  if ( *((_DWORD *)P + 16) )
  {
    if ( a2 )
    {
LABEL_264:
      v129 = *(unsigned __int8 *)(v21 + 48);
      *(_QWORD *)(v21 + 8) = 0LL;
      v130 = _InterlockedCompareExchange((volatile signed __int32 *)v21, 1, 0);
      if ( v130 )
      {
        ExpReleaseFastMutexContended((volatile signed __int32 *)v21, v130);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v131 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v131 <= 0xFu && (unsigned __int8)v129 <= 0xFu && v131 >= 2u )
        {
          v132 = KeGetCurrentPrcb();
          v133 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v129 + 1));
          v134 = v132->SchedulerAssist;
          v38 = (v133 & v134[5]) == 0;
          v134[5] &= v133;
          if ( v38 )
          {
            KiRemoveSystemWorkPriorityKick(v132);
          }
        }
      }
      __writecr8(v129);
      v117 = v21;
      goto LABEL_232;
    }
    v122 = P[49];
    v123 = P + 36;
    v124 = v122 & 0x41;
    if ( FeatureFastResource2 )
    {
      if ( v124 != 1 )
      {
        if ( (v122 & 1) != 0 )
        {
          v125 = KeGetCurrentIrql();
          v126 = KeGetCurrentThread();
          if ( v125 > 2u )
          {
            KeBugCheckEx(0x1C6u, 0LL, v125, 2uLL, 0LL);
          }
          if ( !ExAreApcsDisabledForThread(v125, (__int64)v126) )
          {
            goto LABEL_284;
          }
          if ( (v122 & 1) != 0 )
          {
LABEL_255:
            ExpFastResourceLegacyRelease(v123, v13, v122);
            goto LABEL_264;
          }
        }
        goto LABEL_263;
      }
    }
    else if ( v124 != 1 )
    {
      if ( (v122 & 1) != 0 )
      {
        v127 = KeGetCurrentIrql();
        v128 = KeGetCurrentThread();
        if ( v127 > 2u )
        {
          KeBugCheckEx(0x1C6u, 0LL, v127, 2uLL, 0LL);
        }
        if ( !v127 && (v128->MiscFlags & 0x400) == 0 && !v128->WaitBlock[3].SpareLong )
        {
          goto LABEL_284;
        }
        goto LABEL_255;
      }
LABEL_263:
      ExpReleaseResourceForThreadLite((ULONG_PTR)v123, (ULONG_PTR)KeGetCurrentThread());
      goto LABEL_264;
    }
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)v123, 0LL, 0LL);
  }
  if ( *((_BYTE *)P + 2) )
  {
    if ( *((_QWORD *)P + 23) )
    {
      v40 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
      {
        v41 = *(_KEVENT **)(v40 + 192);
        if ( v41 )
        {
          KeSetEvent(v41, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 552));
      }
      *((_QWORD *)P + 23) = 0LL;
      *((_QWORD *)P + 7) = 0LL;
    }
    if ( a2 )
    {
      goto LABEL_222;
    }
    v42 = P[49];
    v43 = (char *)(P + 36);
    v151 = (char *)(P + 36);
    v44 = v42 & 0x41;
    if ( FeatureFastResource2 )
    {
      if ( v44 != 1 )
      {
        if ( (v42 & 1) == 0 )
        {
          goto LABEL_88;
        }
        v45 = KeGetCurrentIrql();
        v13 = (unsigned __int64)KeGetCurrentThread();
        if ( v45 > 2u )
        {
          KeBugCheckEx(0x1C6u, 0LL, v45, 2uLL, 0LL);
        }
        if ( v45 || (*(_DWORD *)(v13 + 116) & 0x400) != 0 || *(_DWORD *)(v13 + 484) )
        {
          if ( (v42 & 1) != 0 )
          {
LABEL_80:
            ExpFastResourceLegacyRelease((_QWORD *)P + 9, v13, SchedulerAssist);
LABEL_222:
            v110 = FastMutex;
            OldIrql_low = LOBYTE(FastMutex->OldIrql);
            FastMutex->Owner = 0LL;
            v112 = _InterlockedCompareExchange(&v110->Count, 1, 0);
            if ( v112 )
            {
              ExpReleaseFastMutexContended(&v110->Count, v112);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v113 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                && v113 <= 0xFu
                && (unsigned __int8)OldIrql_low <= 0xFu
                && v113 >= 2u )
              {
                v114 = KeGetCurrentPrcb();
                v115 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
                v116 = v114->SchedulerAssist;
                v38 = (v115 & v116[5]) == 0;
                v116[5] &= v115;
                if ( v38 )
                {
                  KiRemoveSystemWorkPriorityKick(v114);
                }
              }
            }
            __writecr8(OldIrql_low);
            v117 = (ULONG_PTR)v110;
LABEL_232:
            KeAbPostRelease(v117);
            return;
          }
LABEL_88:
          v48 = (ULONG_PTR)KeGetCurrentThread();
          v49 = (volatile __int64 *)(P + 84);
          v137 = (volatile signed __int64 *)(P + 84);
          v136 = 0LL;
          v138 = 0LL;
          v50 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu )
          {
            v51 = KeGetCurrentPrcb()->SchedulerAssist;
            v52 = v51[5];
            if ( v50 == 2 )
            {
              v51[5] = v52 | 4;
            }
            else
            {
              v51[5] = (-1 << (v50 + 1)) & 4 | v52;
            }
          }
          LOBYTE(v138) = v50;
          if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)&v136, (volatile __int64 *)P + 21);
          }
          else
          {
            v53 = (_QWORD *)_InterlockedExchange64(v49, (__int64)&v136);
            if ( v53 )
            {
              KxWaitForLockOwnerShip((__int64)&v136, v53);
            }
          }
          v54 = KeGetCurrentThread();
          v55 = P[49];
          if ( ((v55 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v48 & 3) != 3 && (struct _KTHREAD *)v48 != v54 )
          {
            KeBugCheckEx(0x16Eu, (ULONG_PTR)(P + 36), (ULONG_PTR)v54, v48, 0LL);
          }
          if ( (v55 & 0x80u) != 0 )
          {
            ExpReleaseResourceExclusiveForThreadLite((ULONG_PTR)(P + 36), v48, (__int64)&v136, (__int64)v49);
            goto LABEL_222;
          }
          v56 = 0;
          v57 = DWORD1(PerfGlobalGroupMask) & 0x20000;
          v139 = 0LL;
          v145 = DWORD1(PerfGlobalGroupMask) & 0x20000;
          if ( (v48 & 3) == 0 )
          {
            v56 = *(unsigned __int8 *)(v48 + 1120);
          }
          v58 = *((_QWORD *)P + 15);
          v59 = (char *)(P + 60);
          if ( v58 != v48 )
          {
            v60 = (struct _KTHREAD *)(v58 != 0);
            if ( !v56
              || (v58 = *((_QWORD *)v43 + 2)) == 0
              || v56 >= *(_DWORD *)(v58 + 8)
              || (v59 = (char *)(v58 + 16LL * v56), *(_QWORD *)v59 != v48) )
            {
              v61 = *((_QWORD *)v43 + 2);
              v49 = (volatile __int64 *)v61;
              v54 = (struct _KTHREAD *)(*((unsigned int *)v43 + 16) + (unsigned __int64)*((unsigned int *)v43 + 18));
              if ( !v61 || (v58 = v61 + 16LL * *(unsigned int *)(v61 + 8), v59 = (char *)(v61 + 16), v60 >= v54) )
              {
LABEL_280:
                KeBugCheckEx(0xE3u, (ULONG_PTR)v43, v48, (ULONG_PTR)v49, 2uLL);
              }
              while ( *(_QWORD *)v59 != v48 )
              {
                if ( !*(_QWORD *)v59 || (v60 = (struct _KTHREAD *)((char *)v60 + 1), v60 != v54) )
                {
                  v59 += 16;
                  if ( v59 != (char *)v58 )
                  {
                    continue;
                  }
                }
                goto LABEL_280;
              }
              KeGetCurrentThread()->ResourceIndex = (v59 - (char *)v49) >> 4;
            }
          }
          v62 = *((_DWORD *)v59 + 2) & 7 | (8 * (*((_DWORD *)v59 + 2) >> 3) - 8);
          *((_DWORD *)v59 + 2) = v62;
          v63 = v62 >> 3;
          if ( v62 >> 3 )
          {
            v64 = *((_DWORD *)v43 + 17);
            v65 = 65618;
            KxReleaseQueuedSpinLock((signed __int64)&v136, v58, (__int64)v54, (__int64)v49);
            v66 = (unsigned __int8)v138;
            if ( (_DWORD)KiIrqlFlags )
            {
              v67 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && (unsigned __int8)v138 <= 0xFu && v67 >= 2u )
              {
                v68 = KeGetCurrentPrcb();
                v69 = v68->SchedulerAssist;
                v70 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v138 + 1));
                v38 = (v70 & v69[5]) == 0;
                v69[5] &= v70;
                if ( v38 )
                {
                  KiRemoveSystemWorkPriorityKick(v68);
                }
              }
            }
            __writecr8(v66);
            goto LABEL_220;
          }
          v71 = *(_QWORD *)v59;
          if ( (v62 & 2) != 0 )
          {
            v71 &= 0xFFFFFFFFFFFFFFFCuLL;
          }
          else if ( (v71 & 3) != 0 )
          {
LABEL_138:
            *(_QWORD *)v59 = 0LL;
            v72 = v43 + 76;
            v73 = *((_DWORD *)v43 + 16) <= 1u;
            v64 = *((_DWORD *)v43 + 17);
            v144 = v64;
            v146 = 0LL;
            if ( !v73 )
            {
              goto LABEL_143;
            }
            if ( *v72 )
            {
              KeCaptureWaitChainHeadEx((_QWORD **)v43 + 5, (__int64 *)&v139, &v146);
              --*v72;
              *((_WORD *)v43 + 13) |= 0x80u;
              v74 = 1;
              goto LABEL_144;
            }
            v74 = *((_DWORD *)v43 + 18);
            if ( v74 )
            {
              v75 = (volatile signed __int32 *)*((_QWORD *)v43 + 4);
              *((_QWORD *)v43 + 4) = 0LL;
              v139 = v75;
              *((_DWORD *)v43 + 18) = 0;
            }
            else
            {
LABEL_143:
              v74 = 0;
            }
LABEL_144:
            v38 = v74 - 1 + *((_DWORD *)v43 + 16) == 0;
            *((_DWORD *)v43 + 16) += v74 - 1;
            if ( v38 )
            {
              *((_WORD *)v43 + 12) = 0;
            }
            if ( !*v72 && !*((_DWORD *)v43 + 18) )
            {
              *((_WORD *)v43 + 13) &= 0xF9u;
            }
            v154 = (unsigned __int8)v43[27];
            if ( v146 )
            {
              *((_QWORD *)v43 + 6) = v146;
              *((_DWORD *)v43 + 14) = *((_DWORD *)v43 + 14) & 7 | 8;
            }
            if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
            {
              KiReleaseQueuedSpinLockInstrumented(&v136, retaddr, (__int64)v54, (__int64)v49);
              goto LABEL_158;
            }
            _m_prefetchw(&v136);
            v76 = v136;
            if ( !v136 )
            {
              if ( (__int64 *)_InterlockedCompareExchange64(v137, 0LL, (signed __int64)&v136) == &v136 )
              {
LABEL_158:
                v78 = (unsigned __int8)v138;
                if ( (_DWORD)KiIrqlFlags )
                {
                  v79 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v79 <= 0xFu
                    && (unsigned __int8)v138 <= 0xFu
                    && v79 >= 2u )
                  {
                    v80 = KeGetCurrentPrcb();
                    v81 = v80->SchedulerAssist;
                    v82 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v138 + 1));
                    v38 = (v82 & v81[5]) == 0;
                    v81[5] &= v82;
                    if ( v38 )
                    {
                      KiRemoveSystemWorkPriorityKick(v80);
                    }
                  }
                }
                __writecr8(v78);
                v83 = 1;
                v142 = 1;
                if ( v146 )
                {
                  v83 = 3;
                }
                v143 = v83;
                if ( !v139 )
                {
LABEL_219:
                  v65 = 65602;
                  v63 = 0;
LABEL_220:
                  __incgsdword(0x8A70u);
                  if ( v57 )
                  {
                    PerfLogExecutiveResourceRelease(v65, (__int64)v43, v63, v64);
                  }
                  goto LABEL_222;
                }
                v84 = KeGetCurrentIrql();
                v150 = v84;
                __writecr8(2uLL);
                if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v84 <= 0xFu )
                {
                  v85 = KeGetCurrentPrcb()->SchedulerAssist;
                  if ( (_BYTE)v84 == 2 )
                  {
                    LODWORD(v86) = 4;
                  }
                  else
                  {
                    v86 = (-1LL << ((unsigned __int8)v84 + 1)) & 4;
                  }
                  v85[5] |= v86;
                }
                v87 = KeGetCurrentPrcb();
                v88 = v139;
                v147 = v87;
                for ( i = *(volatile signed __int32 **)v139; ; i = *(volatile signed __int32 **)v148 )
                {
                  v90 = (__int64)(v88 + 6);
                  v148 = i;
                  KiAcquireKobjectLockSafe(v88 + 6);
                  v91 = (volatile signed __int32 *)*((_QWORD *)v88 + 4);
                  *((_DWORD *)v88 + 7) = 1;
                  if ( v91 != v88 + 8 )
                  {
                    break;
                  }
LABEL_209:
                  _InterlockedAnd((volatile signed __int32 *)v90, 0xFFFFFF7F);
                  if ( v148 == v139 )
                  {
                    v106 = (int)v147;
                    v107 = KiRemoveBoostThread((__int64)v147, (__int64)v147->CurrentThread);
                    v108 = v154;
                    if ( v154 )
                    {
                      v109 = 2;
                      if ( v107 > (char)v154 )
                      {
                        v108 = v107;
                      }
                    }
                    else
                    {
                      v109 = v142;
                    }
                    if ( (v143 & 2) != 0 && v109 == 1 )
                    {
                      v108 = 1;
                    }
                    KiExitDispatcher(v106, 0, v109, v108, v150);
                    v43 = v151;
                    v64 = v144;
                    v57 = v145;
                    v139 = 0LL;
                    goto LABEL_219;
                  }
                  v87 = v147;
                  v88 = v148;
                }
                while ( 1 )
                {
                  v92 = *(volatile signed __int32 **)v91;
                  v93 = (__int64)v91;
                  v91 = v92;
                  v94 = *(volatile signed __int32 ***)(v93 + 8);
                  if ( *((_QWORD *)v92 + 1) != v93 || *v94 != (volatile signed __int32 *)v93 )
                  {
                    break;
                  }
                  *v94 = v92;
                  *((_QWORD *)v92 + 1) = v94;
                  v95 = *(_BYTE *)(v93 + 16);
                  switch ( v95 )
                  {
                    case 1:
                      if ( (unsigned __int8)KiTryUnwaitThread((__int64)v87, v93, *(unsigned __int16 *)(v93 + 18), 0LL) )
                      {
                        v38 = (*(_DWORD *)(v90 + 4))-- == 1;
                        if ( v38 )
                        {
                          goto LABEL_209;
                        }
                      }
                      break;
                    case 2:
                      *(_BYTE *)(v93 + 17) = 5;
                      v96 = *(_QWORD *)(v93 + 24);
                      *(_QWORD *)v93 = 0LL;
                      v97 = (_QWORD *)(v96 + 8);
                      v98 = KeGetCurrentIrql();
                      __writecr8(2uLL);
                      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v98 <= 0xFu )
                      {
                        v99 = KeGetCurrentPrcb()->SchedulerAssist;
                        if ( v98 == 2 )
                        {
                          LODWORD(v100) = 4;
                        }
                        else
                        {
                          v100 = (-1LL << (v98 + 1)) & 4;
                        }
                        v99[5] |= v100;
                      }
                      v101 = KeGetCurrentPrcb();
                      v102 = (__int64)v101->CurrentThread;
                      if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
                      {
                        IsThreadRunning = KeIsThreadRunning((__int64)v101->CurrentThread);
                        EtwTraceEnqueueWork(v102, v93, IsThreadRunning);
                      }
                      KiAcquireKobjectLockSafe((volatile signed __int32 *)v96);
                      if ( (_QWORD *)*v97 == v97
                        || *(_DWORD *)(v96 + 40) >= *(_DWORD *)(v96 + 44)
                        || *(_QWORD *)(v102 + 232) == v96 && *(_BYTE *)(v102 + 643) == 15
                        || !KiWakeQueueWaiter((__int64)v101, v96, v93) )
                      {
                        v104 = *(_DWORD *)(v96 + 4);
                        *(_DWORD *)(v96 + 4) = v104 + 1;
                        v105 = *(__int64 **)(v96 + 32);
                        if ( *v105 != v96 + 24 )
                        {
                          goto LABEL_247;
                        }
                        *(_QWORD *)v93 = v96 + 24;
                        *(_QWORD *)(v93 + 8) = v105;
                        *v105 = v93;
                        *(_QWORD *)(v96 + 32) = v93;
                        if ( !v104 && (_QWORD *)*v97 != v97 )
                        {
                          KiWakeOtherQueueWaiters((__int64)v101, v96);
                        }
                      }
                      else
                      {
                        *(_QWORD *)v93 = 0LL;
                      }
                      _InterlockedAnd((volatile signed __int32 *)v96, 0xFFFFFF7F);
                      v38 = (*(_DWORD *)(v90 + 4))-- == 1;
                      if ( v38 )
                      {
                        goto LABEL_209;
                      }
                      v87 = v147;
                      break;
                    case 4:
                      *(_BYTE *)(v93 + 17) = 5;
                      *(_DWORD *)(v90 + 4) = 0;
                      KiInsertQueueDpc(*(_QWORD *)(v93 + 24), v90, v93, 0LL, 0);
                      break;
                    default:
                      KiTryUnwaitThread((__int64)v87, v93, 256LL, 0LL);
                      break;
                  }
                  if ( v91 == (volatile signed __int32 *)(v90 + 8) )
                  {
                    goto LABEL_209;
                  }
                }
LABEL_247:
                __fastfail(3u);
              }
              v76 = KxWaitForLockChainValid(&v136);
            }
            v136 = 0LL;
            v77 = (unsigned __int8)v137;
            if ( ((v77 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v76 + 8), (__int64)v137)) & 4) != 0 )
            {
              _InterlockedOr(v135, 0);
              KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v76 + 8) >> 5) & 0x7F], 0LL));
            }
            goto LABEL_158;
          }
          if ( v71 )
          {
            if ( (v62 & 1) != 0 )
            {
              LOBYTE(v58) = 1;
              PsBoostThreadIoEx(v71, v58, 0LL, 0LL);
              *((_DWORD *)v59 + 2) &= ~1u;
              v62 = *((_DWORD *)v59 + 2);
            }
            if ( (v62 & 4) != 0 )
            {
              PsBoostThreadIoQoS(v71, 1);
              *((_DWORD *)v59 + 2) &= ~4u;
              v62 = *((_DWORD *)v59 + 2);
            }
            if ( (v62 & 2) != 0 )
            {
              ObDereferenceObjectDeferDeleteWithTag((PVOID)v71, 'tlfD');
              *((_DWORD *)v59 + 2) &= ~2u;
            }
          }
          goto LABEL_138;
        }
LABEL_284:
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
    }
    else if ( v44 != 1 )
    {
      if ( (v42 & 1) == 0 )
      {
        goto LABEL_88;
      }
      v46 = KeGetCurrentIrql();
      v47 = KeGetCurrentThread();
      if ( v46 > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, v46, 2uLL, 0LL);
      }
      if ( v46 || (v47->MiscFlags & 0x400) != 0 || v47->WaitBlock[3].SpareLong )
      {
        goto LABEL_80;
      }
      goto LABEL_284;
    }
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)(P + 36), 0LL, 0LL);
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 104), 0);
  v118 = (unsigned __int16 **)*((_QWORD *)P + 2);
  v119 = (PVOID *)*((_QWORD *)P + 3);
  if ( v118[1] != P + 8 || *v119 != P + 8 )
  {
    goto LABEL_247;
  }
  *v119 = v118;
  v118[1] = (unsigned __int16 *)v119;
  if ( *(__int64 *)(v8 + 32) > 0x2000000 && (*(_DWORD *)(v8 + 152) & 0x200) != 0 )
  {
    CcAdjustVacbLevelLockCount(v8, *((_QWORD *)P + 1), -1);
  }
  ExReleasePushLockEx((_QWORD *)(v8 + 104), 0LL);
  if ( *((_QWORD *)P + 23) )
  {
    v120 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
    {
      v121 = *(_KEVENT **)(v120 + 192);
      if ( v121 )
      {
        KeSetEvent(v121, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v120 + 552));
    }
  }
  ExReleaseFastMutex(FastMutex);
  if ( *P == 765 )
  {
    ExDeleteResourceLite((PERESOURCE)(P + 36));
  }
  ExFreePoolWithTag(P, 0);
}
