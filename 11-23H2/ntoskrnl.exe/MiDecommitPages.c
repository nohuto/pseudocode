/*
 * XREFs of MiDecommitPages
 * Callers:
 *     MiDecommitRegion
 *     MmStoreAllocateVirtualMemory
 *     MmStoreDecommitVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceShouldYieldProcessor
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecommitLargePte
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDeletePteList
 *     MiDeletePteWsleCluster
 *     MiDeleteTransitionPte
 *     MiFastLockLeafPageTable
 *     MiFlushGraphicsPtes
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReducePteUseCount
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSwizzleInvalidPte
 *     MiTerminateWsle
 *     MiTerminateWsleCluster
 *     MiTransferSoftwarePte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MiWalkPageTables
 *     MiWritePteShadow
 */

__int64 __fastcall MiDecommitPages(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  __int64 v9; // rdx
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // r14
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r9
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // r15
  bool i; // cc
  int v28; // ecx
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r12
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rax
  char v34; // di
  __int64 v35; // rax
  BOOL v36; // r15d
  struct _KPRCB *CurrentPrcb; // rax
  int v38; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // r15d
  _KTHREAD *NextThread; // rcx
  __int16 v43; // ax
  int v44; // r12d
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // r8
  __int64 v47; // rax
  ULONG_PTR v48; // rbx
  int v49; // edx
  unsigned __int64 v50; // rbx
  unsigned __int64 UsedPtesHandle; // rax
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rax
  __int64 v54; // rbx
  _DWORD *v55; // rax
  __int64 v56; // rbx
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v58; // r9
  char *AnyMultiplexedVm; // rdi
  int v60; // eax
  unsigned int v61; // ecx
  unsigned __int64 v62; // r8
  _QWORD *v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // rax
  unsigned int v66; // r15d
  __int64 v68; // r9
  __int64 v69; // rax
  int v70; // ebx
  __int64 v71; // rbx
  __int64 v72; // rax
  ULONG_PTR v73; // r10
  __int64 v74; // rdi
  __int64 v75; // r15
  unsigned __int64 v76; // rcx
  __int64 v77; // rcx
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rdi
  __int64 v80; // rax
  struct _KPRCB *v81; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v83; // eax
  signed __int32 v84; // ett
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v89; // rax
  BOOL v90; // eax
  int v91; // ecx
  struct _LIST_ENTRY *v92; // rcx
  __int64 v93; // rcx
  struct _LIST_ENTRY *v94; // r8
  __int64 v95; // rcx
  int v96; // eax
  int v97; // ecx
  unsigned __int64 v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  _QWORD *CloneAddress; // rax
  ULONG_PTR v103; // rdx
  ULONG_PTR v104; // rcx
  unsigned __int64 v105; // rbx
  unsigned __int64 v106; // rax
  struct _LIST_ENTRY *v107; // rcx
  __int64 v108; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v110; // [rsp+30h] [rbp-D0h]
  int v111; // [rsp+34h] [rbp-CCh]
  __int64 v112; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v113; // [rsp+48h] [rbp-B8h]
  int v114; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v115; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v116; // [rsp+58h] [rbp-A8h]
  __int64 v118; // [rsp+68h] [rbp-98h]
  __int64 v119; // [rsp+70h] [rbp-90h]
  unsigned int v120; // [rsp+78h] [rbp-88h]
  int v121; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v122; // [rsp+80h] [rbp-80h]
  BOOL v123; // [rsp+88h] [rbp-78h]
  int v124; // [rsp+8Ch] [rbp-74h]
  __int64 v125; // [rsp+90h] [rbp-70h]
  __int64 v126; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v127; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v128; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v129; // [rsp+B8h] [rbp-48h]
  int v130; // [rsp+C8h] [rbp-38h] BYREF
  int v131; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v132; // [rsp+D0h] [rbp-30h]
  __int64 v133; // [rsp+D8h] [rbp-28h]
  __int64 v134; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v135; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v136; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v137; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v138; // [rsp+100h] [rbp+0h] BYREF
  __int64 v139; // [rsp+110h] [rbp+10h] BYREF
  __int64 v140; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v141[22]; // [rsp+120h] [rbp+20h] BYREF
  int v142; // [rsp+1D0h] [rbp+D0h] BYREF
  __int16 v143; // [rsp+1D4h] [rbp+D4h]
  __int16 v144; // [rsp+1D6h] [rbp+D6h]
  __int64 v145; // [rsp+1D8h] [rbp+D8h]
  __int64 v146; // [rsp+1E0h] [rbp+E0h]
  __int64 v147; // [rsp+1E8h] [rbp+E8h]
  _BYTE v148[2040]; // [rsp+1F0h] [rbp+F0h] BYREF

  v135 = a2;
  v144 = 0;
  v134 = a4;
  v126 = 0LL;
  memset(v148, 0, sizeof(v148));
  v9 = *(unsigned int *)(a4 + 48);
  v145 = 256LL;
  v142 = 1;
  v143 = 0;
  v129 = 0LL;
  v114 = v9 & 0x2200000;
  v128 = 0LL;
  DWORD2(v129) = 2;
  v10 = 1LL;
  v146 = 0LL;
  v147 = 0LL;
  v112 = 1LL;
  v123 = 0;
  v124 = 0;
  v11 = MiSwizzleInvalidPte(512LL, v9);
  v14 = *(unsigned __int8 *)(a4 + 33);
  v15 = v11;
  v132 = v11;
  v16 = v11;
  v17 = 0xFFFFF68000000000uLL;
  v18 = *(_DWORD *)(a4 + 52);
  v19 = 8 * ((*(unsigned int *)(a4 + 28) | (unsigned __int64)(v14 << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v20 = *(unsigned __int8 *)(a4 + 34);
  v136 = v19;
  v21 = (unsigned int)v18;
  LODWORD(v21) = v18 & 0x7FFFFFFF;
  if ( (v21 | (v20 << 31)) == 0x7FFFFFFFELL )
  {
    v15 = MiSwizzleInvalidPte(32LL * (((unsigned int)v12 >> 7) & 0x1F));
    v132 = v15;
    v16 = v15;
  }
  else if ( v18 >= 0 )
  {
    if ( (v12 & 0x6200000) != 0x4200000 )
    {
      v16 = 0LL;
    }
    v136 = 0LL;
    v123 = MiVadPureReserve(a4);
  }
  v133 = v13;
  v120 = 3;
  if ( (v12 & 0xA00000) == 0xA00000 )
  {
    v22 = (v12 >> 19) & 3;
    v10 = MiVadPageSizes[v22];
    v120 = MiVadPageIndices[v22];
    v23 = 16LL;
    v112 = v10;
    if ( v10 != 16 )
    {
      v23 = v13;
    }
    v133 = v23;
  }
  v24 = 0LL;
  v118 = 0LL;
  v113 = 0LL;
  if ( !a5 )
  {
    v124 = 2;
  }
  v122 = 0LL;
  v25 = v17 + ((a1 >> 9) & 0x7FFFFFFFF8LL);
  v26 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v121 = v13;
  v115 = v26;
  v111 = 0;
  v119 = a3 + 1664;
  v125 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a3 + 1838));
  v110 = MiLockWorkingSetShared(a3 + 1664);
  for ( i = v25 <= a2; ; i = v25 <= v135 )
  {
    if ( !i )
    {
      v63 = a6;
      goto LABEL_95;
    }
    v28 = 0;
    v29 = v25;
    if ( v121 )
    {
      v28 = 1;
    }
    else if ( v120 <= 1 )
    {
      v85 = 2 - v120;
      do
      {
        v29 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v85;
      }
      while ( v85 );
      v15 = v132;
      v10 = v112;
    }
    if ( (v29 & 0xFFF) == 0 || v28 )
    {
      break;
    }
LABEL_18:
    v30 = *(_QWORD *)v29;
    if ( v29 >= 0xFFFFF6FB7DBED000uLL
      && v29 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v30 & 1) != 0
      && ((v30 & 0x20) == 0 || (v30 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v89 = *((_QWORD *)&Flink->Flink + ((v29 >> 3) & 0x1FF));
        if ( (v89 & 0x20) != 0 )
        {
          v30 |= 0x20uLL;
        }
        if ( (v89 & 0x42) != 0 )
        {
          v30 |= 0x42uLL;
        }
      }
    }
    v137 = v30;
    if ( !v30 )
    {
      if ( v25 > v136 )
      {
        a6[4] += v10;
      }
      if ( v16 )
      {
        UsedPtesHandle = MiGetUsedPtesHandle((__int64)(v29 << 25) >> 16);
        v52 = v133;
        MiIncreaseUsedPtesCount(UsedPtesHandle, v133);
        v53 = 0LL;
        do
        {
          *(_QWORD *)(v29 + 8 * v53++) = v16;
        }
        while ( v53 < v52 );
      }
LABEL_34:
      v25 += 8 * v10;
      if ( (v25 & 0x78) == 0 )
      {
        v54 = a3 + 1664;
        v55 = (*(_BYTE *)(a3 + 1848) & 7) == 2 ? &unk_140C6A240 : (_DWORD *)(a3 + 1856);
        if ( (*v55 & 0x40000000) != 0 )
        {
LABEL_114:
          if ( (unsigned int)MiDeletePteWsleCluster((__int64)&v128, a3, v16, (__int64)a6) )
          {
            v111 = 1;
          }
          if ( v114 == 35651584 && v113 )
          {
            MiFlushGraphicsPtes(v118, v113);
            v118 = 0LL;
            v113 = 0LL;
          }
          if ( HIDWORD(v145) )
          {
            LODWORD(BugCheckParameter4) = 1;
            if ( (unsigned int)MiDeletePteList((__int64)&v142, a3, v16, a6, BugCheckParameter4) )
            {
              v111 = 1;
            }
          }
          if ( v122 )
          {
            MiUnlockPageTableInternal(v54, v122);
            v122 = 0LL;
          }
          MiUnlockWorkingSetShared(v54, v110);
          v121 = 1;
          MiLockWorkingSetShared(v54);
          goto LABEL_41;
        }
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v38 = 0;
      DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
      DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
      DpcTimeCount = CurrentPrcb->DpcTimeCount;
      if ( (DpcRequestSummary & 1) != 0 )
      {
        v38 = 1;
        if ( DpcTimeCount <= 7 )
        {
          goto LABEL_40;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v70 = 1;
          goto LABEL_110;
        }
      }
      else if ( CurrentPrcb->NestingLevel )
      {
        if ( DpcWatchdogCount <= 7 )
        {
          goto LABEL_41;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v70 = 7;
          goto LABEL_110;
        }
      }
      else
      {
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v70 = 2;
LABEL_110:
          if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
          {
            EtwTraceShouldYieldProcessor(v70, DpcWatchdogCount, DpcTimeCount);
          }
          if ( v70 )
          {
            v54 = a3 + 1664;
            goto LABEL_114;
          }
          goto LABEL_41;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v70 = 3;
          goto LABEL_110;
        }
        NextThread = CurrentPrcb->NextThread;
        if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
        {
          v70 = 4;
          goto LABEL_110;
        }
LABEL_40:
        if ( DpcWatchdogCount <= 7 )
        {
LABEL_41:
          v26 = (v10 << 12) + v115;
          v115 = v26;
          goto LABEL_42;
        }
        if ( !v38 )
        {
LABEL_155:
          _disable();
          v70 = 0;
          CurrentPrcb->DpcWatchdogCount = 0;
          CurrentPrcb->DpcTimeCount = 0;
          v81 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v81->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v83 = *SchedulerAssist;
            do
            {
              v84 = v83;
              v83 = _InterlockedCompareExchange(SchedulerAssist, v83 & 0xFFDFFFFF, v83);
            }
            while ( v84 != v83 );
            if ( (v83 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v81);
            }
          }
          _enable();
          goto LABEL_110;
        }
      }
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v70 = 5;
        goto LABEL_110;
      }
      if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
      {
        v70 = 6;
        goto LABEL_110;
      }
      goto LABEL_155;
    }
    if ( (v30 & 1) != 0 )
    {
      v31 = v133 + v113;
      if ( !v118 )
      {
        v118 = v29;
      }
      if ( v112 != 1 )
      {
        v90 = MiDecommitLargePte(v134, v29, v16, a6, &v142);
        v91 = v111;
        v113 = v31;
        if ( v90 )
        {
          v91 = 1;
        }
        v111 = v91;
        goto LABEL_33;
      }
      v130 = 0;
      if ( (HIBYTE(*(_QWORD *)(((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF) == 8 )
      {
LABEL_65:
        MiTerminateWsle(v119, v26, 0, &v130);
        MiInsertTbFlushEntry((__int64)&v142, v26, 1LL, 0);
        v50 = v30 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
        v137 = v50;
        if ( MiPteInShadowRange(v25) && MiPteHasShadow() )
        {
          *(_QWORD *)v25 = v50;
          MiWritePteShadow(v25, v50);
        }
        else
        {
          *(_QWORD *)v25 = v50;
        }
      }
      else
      {
        v32 = (((unsigned __int64)((__int64)(v25 << 25) >> 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v33 = *(_QWORD *)v32;
        if ( v32 >= 0xFFFFF6FB7DBED000uLL
          && v32 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v33 & 1) != 0
          && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
        {
          v92 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v92 )
          {
            v93 = *((_QWORD *)&v92->Flink + ((v32 >> 3) & 0x1FF));
            if ( (v93 & 0x20) != 0 )
            {
              v33 |= 0x20uLL;
            }
            if ( (v93 & 0x42) != 0 )
            {
              v33 |= 0x42uLL;
            }
          }
        }
        v34 = HIBYTE(v33) & 0xF | (16 * ((v33 >> 60) & 7));
        v35 = *(_QWORD *)v25;
        if ( v25 >= 0xFFFFF6FB7DBED000uLL
          && v25 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v35 & 1) != 0
          && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
        {
          v94 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v94 )
          {
            v95 = *((_QWORD *)&v94->Flink + ((v25 >> 3) & 0x1FF));
            if ( (v95 & 0x20) != 0 )
            {
              v35 |= 0x20uLL;
            }
            if ( (v95 & 0x42) != 0 )
            {
              v35 |= 0x42uLL;
            }
          }
        }
        v139 = v35;
        v36 = *(_QWORD *)(48
                        * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v139) >> 12) & 0xFFFFFFFFFFLL)
                        - 0x220000000000LL
                        + 40) >= 0LL;
        if ( *((_QWORD *)&v128 + 1) )
        {
          if ( v25 == *((_QWORD *)&v128 + 1) + 8LL * (_QWORD)v129 && v34 == BYTE12(v129) && v36 == (BYTE8(v129) & 1) )
          {
            *(_QWORD *)&v129 = v129 + 1;
            goto LABEL_32;
          }
          if ( (BYTE8(v129) & 2) != 0 )
          {
            v26 = v115;
            goto LABEL_65;
          }
          MiTerminateWsleCluster((__int64)&v128);
        }
        *(_QWORD *)&v128 = a3 + 1664;
        *(_QWORD *)&v129 = 1LL;
        *((_QWORD *)&v128 + 1) = v25;
        BYTE12(v129) = v34;
        DWORD2(v129) = v36 | DWORD2(v129) & 0xFFFFFFFE;
      }
LABEL_32:
      v113 = v31;
      if ( HIDWORD(v145) == (_DWORD)v145 - 1 )
      {
        v96 = MiDeletePteWsleCluster((__int64)&v128, a3, v16, (__int64)a6);
        v97 = v111;
        v113 = v31;
        if ( v96 )
        {
          v97 = 1;
        }
        v111 = v97;
        if ( v114 == 35651584 )
        {
          v113 = v31;
          if ( v31 )
          {
            MiFlushGraphicsPtes(v118, v31);
            v118 = 0LL;
            v113 = 0LL;
          }
        }
        LODWORD(BugCheckParameter4) = 1;
        v10 = 1LL;
        if ( (unsigned int)MiDeletePteList((__int64)&v142, a3, v16, a6, BugCheckParameter4) )
        {
          v111 = 1;
        }
        goto LABEL_34;
      }
      goto LABEL_33;
    }
    if ( (v30 & 0x400) != 0 )
    {
      if ( MI_PROTO_FORMAT_COMBINED(v30, 0xFFFFF6FB7DBED000uLL) )
      {
        v100 = MiDecrementCombinedPteEx(v119, v99, 0);
LABEL_237:
        if ( v100 == 3 )
        {
          ++a6[1];
        }
        else if ( v100 == 5 )
        {
          ++a6[3];
        }
      }
      else if ( !MiIsPrototypePteVadLookup(v30) )
      {
        CloneAddress = MiLocateCloneAddress(a3, v101);
        if ( CloneAddress )
        {
          v100 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v103, v104);
          goto LABEL_237;
        }
      }
      v105 = v16;
      if ( MiPteInShadowRange(v25) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v16 & 1) != 0 )
          {
            v105 = v16 | 0x8000000000000000uLL;
          }
          *(_QWORD *)v25 = v105;
          MiWritePteShadow(v25, v105);
          goto LABEL_251;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v16 & 1) != 0 )
        {
          v105 = v16 | 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v25 = v105;
LABEL_251:
      if ( !v16 && MiReducePteUseCount(v25, 1u) )
      {
        v111 = 1;
      }
      goto LABEL_34;
    }
    if ( (v30 & 0x800) == 0 )
    {
      if ( ((v30 >> 5) & 0x1F) == 0x10 )
      {
        a6[4] += v10;
        goto LABEL_34;
      }
      v43 = v30;
      if ( qword_140C65C00 && (v30 & 0x10) == 0 )
      {
        v43 = v30 & ~(_WORD)qword_140C65C00;
      }
      if ( (v43 & 0x400) != 0 || (v43 & 0x800) != 0 || (v43 & 4) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      }
      v44 = 1;
      v45 = v16;
      v125 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a3 + 1838));
      if ( ((v30 >> 1) & 1) != 0
        && !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(
                            *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a3 + 1838)),
                            &v137) )
      {
        v44 = 0;
        HIDWORD(v69) = HIDWORD(v30);
        if ( qword_140C65C00 && (v30 & 0x10) == 0 )
        {
          v69 = v30 & ~qword_140C65C00;
        }
        v45 = MiTransferSoftwarePte(
                v15,
                *(_QWORD *)(v68 + 8LL * ((unsigned __int16)v30 >> 12) + 17056),
                HIDWORD(v69),
                2);
      }
      v127 = v30;
      *(_QWORD *)v25 = v45;
      if ( (v30 & 4) != 0 )
      {
        v106 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v127);
        if ( !v44 )
        {
          v106 &= ~2uLL;
        }
      }
      else
      {
        if ( !v44 || ((v30 >> 1) & 1) == 0 )
        {
          v127 = 0LL;
          goto LABEL_57;
        }
        v106 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v127);
      }
      v127 = v106;
      if ( v106 )
      {
        MiReleasePageFileInfo(v125, v106, 0);
      }
LABEL_57:
      if ( !v45 )
      {
        v46 = ((((__int64)(v25 << 25) >> 16) & 0xFFFFFFE00000uLL) >> 18) - 0x904C0000000LL;
        v47 = *(_QWORD *)v46;
        if ( v46 >= 0xFFFFF6FB7DBED000uLL
          && v46 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v47 & 1) != 0
          && ((v47 & 0x20) == 0 || (v47 & 0x42) == 0) )
        {
          v107 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v107 )
          {
            v108 = *((_QWORD *)&v107->Flink + ((v46 >> 3) & 0x1FF));
            if ( (v108 & 0x20) != 0 )
            {
              v47 |= 0x20uLL;
            }
            if ( (v108 & 0x42) != 0 )
            {
              v47 |= 0x42uLL;
            }
          }
        }
        v140 = v47;
        v48 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v140) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        if ( (*(_DWORD *)(v48 + 16) & 0x3FF0000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x41790uLL, v48, HIWORD(*(_DWORD *)(v48 + 16)) & 0x3FF, 1uLL);
        }
        v131 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v131);
          }
          while ( *(__int64 *)(v48 + 24) < 0 );
        }
        v49 = ((*(_QWORD *)(v48 + 16) >> 16) & 0x3FF) - 1;
        *(_QWORD *)(v48 + 16) ^= ((unsigned int)*(_QWORD *)(v48 + 16) ^ (v49 << 16)) & 0x3FF0000;
        _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v10 = v112;
        if ( !v49 )
        {
          v111 = 1;
        }
        goto LABEL_34;
      }
      goto LABEL_33;
    }
    if ( v10 != 1 )
    {
      if ( MiDecommitLargePte(v134, v29, v16, a6, &v142) )
      {
        v111 = 1;
      }
      goto LABEL_34;
    }
    v71 = 0LL;
    v126 = 0LL;
    v72 = MiLockTransitionLeafPageEx(v25, 0LL, 0);
    v73 = v72;
    if ( v72 )
    {
      v74 = 0LL;
      v75 = 0LL;
      if ( !*(_WORD *)(v72 + 32) )
      {
        v71 = *(_QWORD *)(v72 + 16);
        v76 = *(_QWORD *)(v72 + 40);
        v74 = v71;
        v75 = v71;
        v126 = v71;
        v77 = *(_QWORD *)(qword_140C67488 + 8 * ((v76 >> 43) & 0x3FF));
        v125 = v77;
        if ( (v71 & 2) != 0 && !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(v77, &v126) )
        {
          LODWORD(v10) = 0;
        }
      }
      if ( (unsigned int)MiDeleteTransitionPte(v25, v73, 0x11u, 0) == 3 )
      {
        v74 = v75;
        ++a6[1];
      }
      if ( v74 )
      {
        MiReleasePageFileSpace(v125, v71, v10);
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      v78 = v16;
      if ( !(_DWORD)v10 )
      {
        HIDWORD(v80) = HIDWORD(v126);
        if ( qword_140C65C00 && (v126 & 0x10) == 0 )
        {
          v80 = v126 & ~qword_140C65C00;
        }
        v78 = MiTransferSoftwarePte(
                v15,
                *(_QWORD *)(v125 + 8LL * ((unsigned __int16)v126 >> 12) + 17056),
                HIDWORD(v80),
                2);
      }
      v79 = v78;
      if ( MiPteInShadowRange(v25) )
      {
        if ( !MiPteHasShadow() )
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v78 & 1) != 0 )
          {
            v79 = v78 | 0x8000000000000000uLL;
          }
          goto LABEL_133;
        }
        if ( !HIBYTE(word_140C66DBC) && (v78 & 1) != 0 )
        {
          v79 = v78 | 0x8000000000000000uLL;
        }
        *(_QWORD *)v25 = v79;
        MiWritePteShadow(v25, v79);
      }
      else
      {
LABEL_133:
        *(_QWORD *)v25 = v79;
      }
      if ( !v78 )
      {
        v10 = v112;
        if ( MiReducePteUseCount(v25, 1u) )
        {
          v111 = 1;
        }
        goto LABEL_34;
      }
LABEL_33:
      v10 = v112;
      goto LABEL_34;
    }
LABEL_42:
    v24 = v113;
  }
  if ( (unsigned int)MiDeletePteWsleCluster((__int64)&v128, a3, v16, (__int64)a6) )
  {
    v111 = 1;
  }
  if ( v114 == 35651584 && v24 )
  {
    MiFlushGraphicsPtes(v118, v24);
    v118 = 0LL;
    v113 = 0LL;
  }
  if ( HIDWORD(v145) )
  {
    LODWORD(BugCheckParameter4) = 1;
    if ( (unsigned int)MiDeletePteList((__int64)&v142, a3, v16, a6, BugCheckParameter4) )
    {
      v111 = 1;
    }
  }
  if ( v122 )
  {
    MiUnlockPageTableInternal(v119, v122);
    v122 = 0LL;
  }
  if ( !v123 )
  {
    v29 = v25;
    if ( v120 <= 1 )
    {
      v87 = 2 - v120;
      do
      {
        v29 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v87;
      }
      while ( v87 );
      v15 = v132;
      v10 = v112;
    }
    MiMakeSystemAddressValid(v29, 0LL, (*(_DWORD *)(v134 + 48) >> 12) & 0x7F, v110, v124);
    goto LABEL_91;
  }
  v138 = 0LL;
  memset((char *)v141 + 4, 0, 0xACuLL);
  v116 = (__int64)(v25 << 25) >> 16;
  v56 = (__int64)(v135 << 25) >> 16;
  LODWORD(v141[0]) = 2145;
  LeafVa = MiGetLeafVa(v116);
  if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140C6A618 && LeafVa <= qword_140C67130 )
  {
    AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  }
  else
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  }
  v60 = MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, v58, 0);
  if ( v60 )
  {
    v61 = v60 - 1;
    LODWORD(v138) = v60 - 1;
    v62 = ((v116 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v138 + 1) = v62;
  }
  else
  {
    LODWORD(v141[0]) |= 4u;
    v141[21] = &v138;
    v141[2] = 0LL;
    v141[3] = AnyMultiplexedVm;
    BYTE4(v141[0]) = BYTE4(v141[0]) & 0xE3 | 4;
    v141[20] = MiGetNextPageTableTail;
    HIBYTE(v141[0]) = v110;
    v141[4] = (__int64)(v25 << 25) >> 16;
    v141[5] = v56;
    MiWalkPageTables(v141);
    v62 = *((_QWORD *)&v138 + 1);
    v61 = v138;
  }
  v63 = a6;
  v64 = a6[4];
  if ( v62 )
  {
    v65 = v62 - v25;
    v25 = v62;
    a6[4] = v64 + (v65 >> 3);
    v29 = v62;
    if ( v61 )
    {
      v29 = ((v62 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v61 > 1 )
      {
        v86 = v61 - 1;
        do
        {
          v29 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v86;
        }
        while ( v86 );
      }
    }
    v26 = (__int64)(v62 << 25) >> 16;
    v115 = v26;
LABEL_91:
    v121 = 0;
    v122 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    goto LABEL_18;
  }
  v24 = v113;
  a6[4] = v64 + ((__int64)(v135 - v25) >> 3) + 1;
LABEL_95:
  if ( (unsigned int)MiDeletePteWsleCluster((__int64)&v128, a3, v16, (__int64)v63) )
  {
    v66 = 1;
  }
  else
  {
    v66 = v111;
  }
  if ( v114 == 35651584 && v24 )
  {
    MiFlushGraphicsPtes(v118, v24);
  }
  if ( HIDWORD(v145) )
  {
    LODWORD(BugCheckParameter4) = 1;
    if ( (unsigned int)MiDeletePteList((__int64)&v142, a3, v16, v63, BugCheckParameter4) )
    {
      v66 = 1;
    }
  }
  if ( v122 )
  {
    MiUnlockPageTableInternal(v119, v122);
  }
  MiUnlockWorkingSetShared(v119, v110);
  return v66;
}
