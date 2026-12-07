/*
 * XREFs of MiResolvePageFileFault
 * Callers:
 *     MiDispatchFault
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiAllocateInPageSupport
 *     MiComputeFaultCluster
 *     MiComputeFaultNode
 *     MiFlowThroughInsertNode
 *     MiFreeInPageSupportBlock
 *     MiFreePageChain
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPageChain
 *     MiGetPagingFileOffset
 *     MiGetProtoPteAddress
 *     MiGetSlabPage
 *     MiGetSystemRegionType
 *     MiInitializePageColorBase
 *     MiInitializeReadInProgressPfn
 *     MiIsStoreProcess
 *     MiKernelStackVaToStackNode
 *     MiLocateAddress
 *     MiLockSetPfnPriority
 *     MiLockVadTree
 *     MiObtainFaultCharges
 *     MiObtainProtoReference
 *     MiProtectionToCacheAttribute
 *     MiReadFromMemoryPagefile
 *     MiReduceMdl
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiSearchNumaNodeTable
 *     MiSetInPagePrefetchPriority
 *     MiSetPfnBlink
 *     MiSharedVaToPartition
 *     MiSufficientAvailablePages
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUpdatePageFileHighInPte
 *     PsGetIoPriorityThread
 */

__int64 MiResolvePageFileFault(unsigned __int64 *a1, unsigned __int64 a2, ...)
{
  unsigned __int64 v3; // r15
  unsigned int v4; // r14d
  unsigned __int64 v5; // rdi
  __int64 v7; // r13
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rcx
  char v14; // r12
  unsigned __int64 v15; // r15
  __int64 v16; // r12
  int v17; // eax
  int SystemRegionType; // ecx
  __int64 v19; // rax
  _QWORD *v20; // r12
  unsigned __int16 *v21; // rcx
  unsigned __int64 v22; // r15
  _QWORD *v23; // rax
  int v24; // r8d
  bool v25; // zf
  unsigned int v26; // edi
  __int64 Process; // r13
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  __int64 **v31; // r9
  int v32; // r15d
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  __int64 **v36; // r13
  char v37; // dl
  int v38; // eax
  int v39; // ecx
  int v40; // r14d
  __int64 v41; // rax
  __int64 v42; // r8
  volatile signed __int64 *v43; // r13
  unsigned int v44; // ebx
  __int64 v45; // r9
  unsigned int v46; // edi
  unsigned __int64 v47; // r8
  unsigned int v48; // r12d
  __int64 **v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  unsigned int v52; // ecx
  __int64 v53; // rbx
  unsigned int PagingFileOffset; // eax
  unsigned int v55; // r12d
  __int64 v56; // rdi
  __int64 updated; // rbx
  unsigned __int64 v58; // rsi
  __int64 v59; // r13
  __int64 v60; // rax
  unsigned __int64 v61; // r12
  unsigned int v62; // ecx
  unsigned __int64 v63; // rbx
  unsigned int v64; // eax
  unsigned int v65; // ecx
  __int64 v66; // rsi
  unsigned int v67; // ebx
  __int64 v68; // rax
  unsigned __int64 v69; // rdx
  __int64 v70; // rax
  int v71; // r10d
  unsigned __int64 v72; // rdx
  __int64 v73; // r11
  unsigned __int64 v74; // rsi
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // rax
  __int64 v77; // rdx
  unsigned __int64 v78; // rdx
  __int64 v79; // rdi
  unsigned __int64 v80; // rdx
  __int64 v81; // rdx
  unsigned int v82; // r9d
  unsigned int v83; // r11d
  volatile signed __int32 *v84; // rdi
  unsigned __int64 AvailablePagesBelowPriority; // rsi
  unsigned int v86; // r11d
  unsigned __int64 v87; // r8
  __int64 v88; // rcx
  __int64 PageChain; // r12
  unsigned int v90; // ecx
  __int64 v91; // rdi
  __int64 v92; // rax
  __int64 v93; // r9
  unsigned __int64 v94; // rsi
  unsigned __int64 *v95; // r12
  _QWORD *v96; // rbx
  signed __int32 v97; // eax
  __int64 SlabPage; // rax
  __int64 v99; // rsi
  unsigned int v100; // eax
  unsigned __int64 v101; // rdi
  unsigned __int64 v102; // rdx
  unsigned __int64 v103; // r8
  unsigned __int64 v104; // rdx
  __int64 v105; // rdx
  unsigned int v106; // edx
  volatile signed __int64 *v107; // rsi
  _QWORD *v108; // r15
  unsigned int v109; // edi
  unsigned __int64 v110; // r10
  unsigned __int64 v111; // rax
  __int64 v112; // r11
  unsigned __int64 v113; // rdx
  __int64 v114; // rcx
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // rcx
  _QWORD *v117; // rbx
  unsigned int v118; // esi
  unsigned __int64 v119; // rax
  int v120; // edx
  __int64 v121; // rdi
  unsigned __int64 v122; // rdx
  __int64 v123; // rax
  unsigned __int64 v124; // rdi
  volatile signed __int64 v125; // r15
  char v126; // bl
  __int64 v127; // r9
  __int64 v128; // r8
  int v129; // esi
  __int64 v130; // rax
  unsigned __int64 v131; // rbx
  _QWORD *v132; // rbx
  __int64 v133; // rax
  _QWORD *v134; // rsi
  int v135; // edx
  unsigned int v136; // eax
  __int64 v137; // rbx
  __int64 v138; // r8
  int v139; // ecx
  unsigned __int8 v140; // [rsp+48h] [rbp-C0h]
  char v141; // [rsp+48h] [rbp-C0h]
  char v142; // [rsp+48h] [rbp-C0h]
  unsigned int v143; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v144; // [rsp+50h] [rbp-B8h]
  unsigned int v145; // [rsp+54h] [rbp-B4h]
  __int64 v146; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v147; // [rsp+60h] [rbp-A8h]
  __int64 v148; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v149; // [rsp+70h] [rbp-98h]
  unsigned __int64 v150; // [rsp+78h] [rbp-90h]
  _QWORD *v151; // [rsp+80h] [rbp-88h]
  __int64 **Address; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v153; // [rsp+90h] [rbp-78h] BYREF
  __int64 v154; // [rsp+98h] [rbp-70h]
  unsigned __int64 v155; // [rsp+A0h] [rbp-68h]
  int v156; // [rsp+A8h] [rbp-60h]
  int v157; // [rsp+ACh] [rbp-5Ch]
  unsigned __int64 v158; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v159; // [rsp+B8h] [rbp-50h] BYREF
  _SLIST_ENTRY *v160; // [rsp+C0h] [rbp-48h]
  __int64 v161; // [rsp+C8h] [rbp-40h]
  __int64 v162; // [rsp+D0h] [rbp-38h]
  __int64 v163; // [rsp+D8h] [rbp-30h]
  __int64 v164; // [rsp+E0h] [rbp-28h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-20h]
  __int128 v166; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v168; // [rsp+158h] [rbp+50h]
  __int64 v170; // [rsp+168h] [rbp+60h] BYREF
  va_list va; // [rsp+168h] [rbp+60h]
  volatile signed __int64 **v172; // [rsp+170h] [rbp+68h]
  va_list va1; // [rsp+178h] [rbp+70h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v170 = va_arg(va1, _QWORD);
  v172 = va_arg(va1, volatile signed __int64 **);
  v150 = *a1;
  v164 = 0LL;
  v3 = a1[2];
  v4 = 0;
  v161 = a1[7];
  v163 = 0LL;
  v166 = 0LL;
  v5 = MI_READ_PTE_LOCK_FREE(a2);
  v159 = v5;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 4) != 0 )
  {
    if ( v170 )
    {
      MiUnlockProtoPoolPage(v170, 0x11u);
    }
    return 3221225633LL;
  }
  v7 = v170;
  v8 = v159;
  v9 = v5 & 0x800;
  v154 = v9;
  if ( (v5 & 0x800) != 0 )
  {
    if ( qword_140C65C00 )
    {
      if ( (v5 & 0x10) != 0 )
      {
        v5 &= ~0x10uLL;
      }
      else
      {
        v5 &= ~qword_140C65C00;
      }
    }
    v4 = 16;
    v155 = 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v10 = *(_QWORD *)(v155 + 16);
    LOWORD(v5) = v10;
    v9 = v154;
    v11 = (*(_QWORD *)(v155 + 40) >> 43) & 0x3FFLL;
    v158 = v10;
  }
  else
  {
    v155 = 0LL;
    v10 = v159;
    v158 = v159;
    if ( v170 )
    {
      v12 = (unsigned __int16 *)MiSharedVaToPartition(v161, v150, a2);
      v9 = v154;
      v13 = v12;
      goto LABEL_15;
    }
    v11 = *(unsigned __int16 *)(v161 + 174);
  }
  v13 = *(unsigned __int16 **)(qword_140C67488 + 8 * v11);
LABEL_15:
  v151 = 0LL;
  v14 = v3;
  v160 = 0LL;
  v15 = v3 & 0xFFFFFFFFFFFFFFFEuLL;
  v149 = v13;
  v145 = 2;
  v16 = v14 & 1;
  if ( v16 )
  {
    switch ( *(_BYTE *)v15 )
    {
      case 5:
        v17 = *(_DWORD *)(v15 + 56);
        if ( (v17 & 4) != 0
          && ((v17 & 0x10) != 0 || (v5 & 4) == 0 || (unsigned __int16)v5 >> 12 != *((_DWORD *)v13 + 297)) )
        {
          if ( v7 )
          {
            MiUnlockProtoPoolPage(v7, 0x11u);
          }
          return 3221225495LL;
        }
        v151 = 0LL;
        break;
      case 2:
        v151 = (_QWORD *)v15;
        break;
      case 1:
        v151 = (_QWORD *)v15;
        if ( v9 || !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v159) )
        {
          return 0LL;
        }
        v145 = 0;
        v4 |= 0x20u;
        v160 = *(_SLIST_ENTRY **)(v15 + 96);
        break;
    }
  }
  SystemRegionType = MiGetSystemRegionType(v150);
  if ( v16 && *(_BYTE *)v15 == 4 )
  {
    v19 = *(_QWORD *)(v15 + 48);
    v145 |= 8u;
    v20 = (_QWORD *)v15;
    LODWORD(v148) = 8;
    v151 = (_QWORD *)v15;
    v21 = *(unsigned __int16 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(v19 + 544) + 1838LL));
    v149 = v21;
LABEL_41:
    v22 = v150;
    goto LABEL_42;
  }
  if ( ((v8 >> 5) & 0x1F) != 0x1F )
  {
    v20 = v151;
    v24 = 0;
    v25 = SystemRegionType == 12;
    v21 = v149;
    if ( v25 )
    {
      v24 = 8;
    }
    LODWORD(v148) = v24;
    goto LABEL_41;
  }
  v22 = v150;
  LODWORD(v148) = 8;
  v23 = MiKernelStackVaToStackNode(v150);
  if ( v23 )
  {
    v21 = *(unsigned __int16 **)(qword_140C67488 + 8LL * *((unsigned __int16 *)v23 + 20));
  }
  else
  {
    v21 = MiSystemPartition;
  }
  v145 |= 8u;
  v20 = v151;
  v149 = v21;
LABEL_42:
  if ( v4 >= 0x20 && (v20[10] & 0x200) != 0 && (v8 & 4) != 0 && (unsigned __int16)v8 >> 12 == *((_DWORD *)v21 + 297) )
  {
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, 0x11u);
    }
    return 0LL;
  }
  v26 = 16;
  v156 = 0;
  v144 = 1;
  Process = (__int64)CurrentThread->ApcState.Process;
  v147 = a2;
  LODWORD(v146) = 2;
  v143 = 16;
  if ( a2 >= 0xFFFFF68000000000uLL && a2 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v140 = v156;
    goto LABEL_56;
  }
  v140 = 16;
  v28 = MI_READ_PTE_LOCK_FREE(((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( MI_PROTO_FORMAT_COMBINED(v28, v29) )
  {
    v140 = 48;
  }
  else if ( !*(_QWORD *)(Process + 1264) )
  {
    goto LABEL_56;
  }
  v26 = 1;
  v143 = 1;
LABEL_56:
  v162 = (v8 >> 5) & 0x1F;
  Address = (__int64 **)a1[11];
  v30 = MiComputeFaultNode((__int64)a1, 0LL, &Address);
  v31 = Address;
  v32 = v30;
  LODWORD(v153) = v30;
  if ( Address )
  {
    v36 = Address;
  }
  else
  {
    v33 = 0xFFFFF68000000000uLL;
    if ( a2 > 0xFFFFF6BFFFFFFF78uLL || a2 < 0xFFFFF68000000000uLL || !(unsigned int)MiIsStoreProcess(Process) )
    {
      v34 = v150;
      if ( (*(_BYTE *)(v161 + 184) & 7) != 0 )
      {
        goto LABEL_66;
      }
      if ( v150 >= 0xFFFF800000000000uLL )
      {
        goto LABEL_66;
      }
      v35 = *(_QWORD *)(Process + 1680);
      if ( !*(_QWORD *)(v35 + 408) && !*(_QWORD *)(v35 + 416) )
      {
        goto LABEL_66;
      }
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(v150);
    v36 = Address;
    MiUnlockVadTree(1, 0x11u);
    if ( !v36 )
    {
      v34 = v150;
      v31 = 0LL;
      v33 = 0xFFFFF68000000000uLL;
LABEL_66:
      v37 = v140;
LABEL_67:
      v38 = v146;
      goto LABEL_68;
    }
  }
  v41 = *((unsigned int *)v36 + 13);
  LODWORD(v41) = v41 & 0x7FFFFFFF;
  v37 = v140;
  v31 = Address;
  v34 = v150;
  v33 = 0xFFFFF68000000000uLL;
  if ( (v41 | ((unsigned __int64)*((unsigned __int8 *)v36 + 34) << 31)) != 0x7FFFFFFFELL )
  {
    goto LABEL_67;
  }
  v37 = v140 | 0x80;
  v38 = 7;
  v140 |= 0x80u;
  LODWORD(v146) = 7;
LABEL_68:
  if ( v154 )
  {
    v143 = 1;
    LODWORD(v146) = v38 | 1;
    v26 = 1;
  }
  v39 = 0;
  if ( (v10 & 4) != 0 )
  {
    LOBYTE(v39) = (unsigned __int16)v10 >> 12 == *((_DWORD *)v149 + 297);
  }
  v40 = v39 | v4;
  if ( v26 != 1 )
  {
    if ( dword_140C69718 )
    {
      v143 = 1;
      --dword_140C69718;
      v26 = 1;
    }
    else if ( v20 )
    {
      if ( (v37 & 0x10) != 0 )
      {
        if ( !v31 )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v150);
          MiUnlockVadTree(1, 0x11u);
          v31 = Address;
        }
        v42 = (__int64)v31;
      }
      else
      {
        v42 = 0LL;
      }
      v26 = MiComputeFaultCluster((__int64)v149, v20, v42, v40 & 1);
      v143 = v26;
    }
    else if ( v34 > 0x7FFFFFFEFFFFLL )
    {
      v143 = 1;
      v26 = 1;
      if ( (v37 & 0x10) == 0 && (v34 < v33 || v34 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        v26 = 16;
        v40 |= 4u;
        v143 = 16;
      }
    }
  }
  v157 = v40 & 1;
  if ( (v40 & 1) != 0 )
  {
    if ( v26 > *((_DWORD *)v149 + 299) )
    {
      v26 = *((_DWORD *)v149 + 299);
    }
    v143 = v26;
  }
  v160 = MiAllocateInPageSupport(
           a2,
           v145,
           &v143,
           (__int64 *)((unsigned __int64)va & -(__int64)(v170 != 0)),
           (volatile signed __int64 *)v160);
  v43 = (volatile signed __int64 *)v160;
  if ( !v160 )
  {
    v44 = -1073741670;
LABEL_105:
    if ( v20 )
    {
      *((_BYTE *)v20 + 1) = (v44 == -1073741670) + 1;
    }
    return v44;
  }
  if ( MI_READ_PTE_LOCK_FREE(a2) != v8
    || v154
    && ((*(_BYTE *)(v155 + 34) & 0x28) == 0x28
     || (*(_BYTE *)(v155 + 34) & 0x20) == 0
     || v10 != *(_QWORD *)(v155 + 16)
     || (*(_DWORD *)(*(_QWORD *)v155 + 160LL) & 0x20) != 0) )
  {
    v44 = -1073740748;
    if ( v170 )
    {
      MiUnlockProtoPoolPage(v170, 0x11u);
    }
    MiFreeInPageSupportBlock((PSLIST_ENTRY)v43);
    goto LABEL_105;
  }
  if ( v20 && *(_BYTE *)v20 == 1 )
  {
    MiSetInPagePrefetchPriority((__int64)v20, (__int64)v43);
  }
  v46 = v143;
  if ( v143 <= 1 || !(unsigned int)MiSufficientAvailablePages((__int64)v149, 0x140uLL) )
  {
    goto LABEL_163;
  }
  v47 = a2;
  v48 = 511 - (((unsigned int)a2 >> 3) & 0x1FF);
  v145 = ((unsigned int)a2 >> 3) & 0x1FF;
  if ( (v140 & 0x10) != 0 )
  {
    v49 = Address;
    if ( (Address
       || (MiLockVadTree(1), Address = MiLocateAddress(v150), MiUnlockVadTree(1, 0x11u), (v49 = Address) != 0LL))
      && ((_DWORD)v49[6] & 0x200000) == 0
      && (MiGetProtoPteAddress((__int64)v49, v150 >> 12, 4, &v164), v164)
      && (*(_BYTE *)(v164 + 34) & 2) == 0 )
    {
      v50 = *(_QWORD *)(v164 + 8);
      v47 = a2;
      v51 = (__int64)(a2 - v50) >> 3;
      v52 = ((__int64)(v50 + 8LL * *(unsigned int *)(v164 + 44) - a2) >> 3) - 1;
      if ( v52 >= v48 )
      {
        v52 = 511 - (((unsigned int)a2 >> 3) & 0x1FF);
      }
      v48 = v52;
      if ( (unsigned int)v51 >= v145 )
      {
        LODWORD(v51) = v145;
      }
      v145 = v51;
    }
    else
    {
      v47 = a2;
      v46 = 1;
      v143 = 1;
    }
  }
  if ( v151 || (v40 & 4) != 0 )
  {
    v145 = 0;
    if ( !v48 )
    {
      v46 = 1;
    }
    v143 = v46;
  }
  if ( v46 <= 1 )
  {
    v20 = v151;
LABEL_163:
    v72 = v144;
    v74 = v147;
    goto LABEL_164;
  }
  v158 = v8;
  v144 = v46 - 1;
  v143 = v46 - 1;
  v53 = v46 - 1;
  v155 = v47 + 8;
  if ( v48 <= v46 - 1 )
  {
    v53 = v48;
  }
  PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v158);
  v55 = -3 - PagingFileOffset;
  v154 = PagingFileOffset;
  if ( (unsigned __int64)PagingFileOffset + v53 < 0xFFFFFFFE )
  {
    v55 = v53;
  }
  if ( v157 || v151 )
  {
    v40 |= 8u;
  }
  v56 = v8 & 0xFFFFFFFFFC00FF1DuLL;
  updated = v8 & 0xFFFFFFFFFC00FF1DuLL;
  if ( v55 )
  {
    v58 = v155;
    v59 = v154;
    do
    {
      updated = MiUpdatePageFileHighInPte(updated, ++v59);
      v60 = MI_READ_PTE_LOCK_FREE(v58);
      if ( (v60 & 0x3E0) != 0 && (v60 & 0xFFFFFFFFFC00FF1DuLL) == updated )
      {
        v147 = v58;
      }
      else if ( (v40 & 8) != 0 )
      {
        break;
      }
      v58 += 8LL;
      --v55;
    }
    while ( v55 );
    v8 = v159;
    v32 = v153;
    v43 = (volatile signed __int64 *)v160;
  }
  v61 = a2;
  v62 = v144 - ((__int64)(v147 - a2) >> 3);
  v147 = (__int64)(v147 - a2) >> 3;
  v158 = v8;
  if ( v145 <= v62 )
  {
    v62 = v145;
  }
  v63 = v62;
  v155 = a2;
  v64 = MiGetPagingFileOffset((unsigned __int64)&v158);
  v154 = v64;
  v65 = v64 - 1;
  if ( v63 <= (unsigned __int64)v64 - 1 )
  {
    v65 = v63;
  }
  if ( v65 )
  {
    v66 = v154;
    v67 = v65;
    do
    {
      --v66;
      v61 -= 8LL;
      v56 = MiUpdatePageFileHighInPte(v56, v66);
      v68 = MI_READ_PTE_LOCK_FREE(v61);
      if ( (v68 & 0x3E0) != 0 && (v68 & 0xFFFFFFFFFC00FF1DuLL) == v56 )
      {
        v155 = v61;
      }
      else if ( (v40 & 8) != 0 )
      {
        break;
      }
      --v67;
    }
    while ( v67 );
    v8 = v159;
    v43 = (volatile signed __int64 *)v160;
  }
  v69 = v8;
  if ( qword_140C65C00 && (v8 & 0x10) == 0 )
  {
    v69 = v8 & ~qword_140C65C00;
  }
  v70 = MiUpdatePageFileHighInPte(v8, HIDWORD(v69) - (unsigned int)((__int64)(a2 - v155) >> 3));
  v20 = v151;
  v72 = (unsigned int)(v71 + v147 + 1);
  v158 = v70;
  v144 = v71 + v147 + 1;
  v74 = v73 - 8 * v45;
  v10 = v70;
  v147 = v74;
LABEL_164:
  v75 = (unsigned int)v72;
  v76 = MiObtainFaultCharges(v149, v72, v146, v45);
  v155 = v76;
  if ( v75 <= v76 )
  {
    v83 = v144;
  }
  else
  {
    v78 = v10;
    if ( qword_140C65C00 && (v10 & 0x10) == 0 )
    {
      v78 = v10 & ~qword_140C65C00;
    }
    v79 = v75 - v76;
    v80 = HIDWORD(v78);
    if ( v74 + 8 * v79 <= a2 )
    {
      v81 = v79 + v80;
      v147 = v74 + 8 * v79;
    }
    else
    {
      v147 = a2;
      v81 = ((__int64)(a2 - v74) >> 3) + v80;
    }
    v10 = MiUpdatePageFileHighInPte(v10, v81);
    v158 = v10;
    v83 = v82;
    v144 = v82;
  }
  if ( v20 && *(_BYTE *)v20 == 1 )
  {
    v84 = (volatile signed __int32 *)v149;
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v149, ((*((_DWORD *)v20 + 20) >> 3) & 7u) + 1);
    v153 = AvailablePagesBelowPriority;
    v154 = v86;
    if ( AvailablePagesBelowPriority > v86 )
    {
      AvailablePagesBelowPriority = v86;
      v153 = v86;
      v154 = v86;
    }
  }
  else
  {
    v84 = (volatile signed __int32 *)v149;
    AvailablePagesBelowPriority = v83;
    v153 = v83;
    v154 = v83;
  }
  if ( !AvailablePagesBelowPriority )
  {
    v99 = (__int64)v149;
LABEL_309:
    v95 = a1;
    goto LABEL_310;
  }
  v87 = 0xAAAAAAAAAAAAAAABuLL;
  if ( !v20
    || *(_BYTE *)v20 != 1
    || (v88 = v20[11]) == 0
    || (_DWORD)v148
    || v150 > 0x7FFFFFFEFFFFLL
    || v170
    || (v77 = (*(_QWORD *)(v88 + 40) >> 43) & 0x3FFLL, *(volatile signed __int32 **)(qword_140C67488 + 8 * v77) != v84)
    || *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v88 + 0x220000000000LL) >> 4)) + 2) != v32 - 1
    || (PageChain = v20[11],
        *(unsigned __int8 *)(PageChain + 34) >> 6 != (unsigned int)MiProtectionToCacheAttribute(v162)) )
  {
    if ( (v140 & 0x20) == 0 )
    {
      goto LABEL_204;
    }
    if ( v84 == *(volatile signed __int32 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v161 + 174))
      || v84 == (volatile signed __int32 *)MiSystemPartition )
    {
      MiInitializePageColorBase(v161, v32, (__int64)&v166);
      v97 = _InterlockedExchangeAdd((volatile signed __int32 *)v166, 1u);
      v95 = a1;
      v96 = a1 + 15;
      SlabPage = MiGetSlabPage(
                   (__int64)v84,
                   5u,
                   HIDWORD(v166) | (unsigned int)v97 & DWORD2(v166),
                   4,
                   (__int64 *)a1 + 15,
                   0);
      if ( SlabPage != -1 )
      {
        PageChain = 48 * SlabPage - 0x220000000000LL;
        MiSetPfnBlink(PageChain, 0x3FFFFFFFFFLL, 0);
        v94 = v153;
        v10 = v158;
        goto LABEL_203;
      }
    }
    else
    {
      v95 = a1;
      v96 = a1 + 15;
    }
    if ( *v96 )
    {
      v95[16] = 1LL;
      v99 = (__int64)v149;
LABEL_310:
      if ( v170 )
      {
        MiUnlockProtoPoolPage(v170, 0x11u);
      }
      MiFreeInPageSupportBlock((PSLIST_ENTRY)v43);
      if ( v151 )
      {
        *((_BYTE *)v151 + 1) = 2 - (v95[15] != 0);
      }
      MiReturnFaultCharges(v99, v155, (struct _KPRCB *)(unsigned int)v146);
      return 3221225495LL;
    }
    _InterlockedAdd(v84 + 4229, 1u);
    v10 = v158;
    goto LABEL_204;
  }
  v90 = 0;
  v91 = PageChain;
  while ( 1 )
  {
    ++v90;
    v92 = *(_QWORD *)(v91 + 24) & 0xFFFFFFFFFFLL;
    v93 = v91;
    if ( v92 == 0x3FFFFFFFFFLL )
    {
      break;
    }
    v91 = 48 * v92 - 0x220000000000LL;
    if ( v90 >= AvailablePagesBelowPriority )
    {
      goto LABEL_193;
    }
  }
  v91 = 0LL;
LABEL_193:
  v94 = v90;
  v153 = v90;
  MiSetPfnBlink(v93, 0x3FFFFFFFFFLL, 0);
  v151[11] = v91;
LABEL_203:
  if ( !PageChain )
  {
LABEL_204:
    v100 = MiProtectionToCacheAttribute(v162, v77, v87);
    v101 = v147;
    v99 = (__int64)v149;
    PageChain = MiGetPageChain(
                  (__int64)v149,
                  v161,
                  (__int64)(v147 << 25) >> 16,
                  v32,
                  v100,
                  v148,
                  0xFFFFFFFFFFFFFFFFuLL,
                  &v153);
    if ( PageChain )
    {
      v94 = v153;
      goto LABEL_207;
    }
    goto LABEL_309;
  }
  v101 = v147;
LABEL_207:
  if ( v94 == v154 )
  {
    v106 = v144;
  }
  else
  {
    if ( v101 + 8 * v94 <= a2 )
    {
      v102 = v10;
      if ( qword_140C65C00 && (v10 & 0x10) == 0 )
      {
        v102 = v10 & ~qword_140C65C00;
      }
      v103 = v154 - v94;
      v104 = HIDWORD(v102);
      if ( v101 + 8 * (v154 - v94) > a2 )
      {
        v147 = a2;
        v105 = ((__int64)(a2 - v101) >> 3) + v104;
      }
      else
      {
        v105 = v103 + v104;
        v147 = v101 + 8 * v103;
      }
      v10 = MiUpdatePageFileHighInPte(v10, v105);
    }
    v106 = v94;
  }
  v107 = v43 + 34;
  v108 = v43 + 40;
  v109 = 0;
  LODWORD(v153) = *((_DWORD *)v43 + 48) >> 9;
  LODWORD(v148) = 0;
  v168 = 0;
  while ( 2 )
  {
    v110 = v147;
    while ( 1 )
    {
      v144 = v106;
      v111 = MI_READ_PTE_LOCK_FREE(v110);
      v112 = 1LL;
      if ( (v40 & 0x10) != 0
        || (v111 & 1) == 0
        && (v111 & 0x400) == 0
        && (v111 & 0x800) == 0
        && ((v113 = v111, !qword_140C65C00)
          ? (v114 = v10)
          : ((v111 & 0x10) != 0 ? (v113 = v111 & 0xFFFFFFFFFFFFFFEFuLL) : (v113 = v111 & ~qword_140C65C00),
             (v10 & 0x10) != 0 ? (v114 = v10) : (v114 = v10 & ~qword_140C65C00)),
            ((v113 ^ v114) & 0xFFFFFFFF00000000uLL) == 0
         && (v111 & 4) != 0
         && (v115 = v111 >> 12, (((unsigned __int8)v115 ^ (unsigned __int8)(v10 >> 12)) & 0xF) == 0)
         && ((v115 & 0xF) == *((_DWORD *)v149 + 297)) == (v40 & 1)) )
      {
        ++v168;
        v119 = v147;
        *v108 = 0xAAAAAAAAAAAAAAABuLL * ((PageChain + 0x220000000000LL) >> 4);
        if ( v119 == a2 )
        {
          LOBYTE(v120) = v153;
        }
        else
        {
          v120 = *((_DWORD *)v43 + 48) >> 12;
        }
        MiLockSetPfnPriority(PageChain, v120 & 7);
        v121 = *(_QWORD *)(PageChain + 24) & 0xFFFFFFFFFFLL;
        MiSetPfnBlink(PageChain, 0LL, 0);
        if ( v121 == 0x3FFFFFFFFFLL )
        {
          PageChain = 0LL;
        }
        else
        {
          PageChain = 48 * v121 - 0x220000000000LL;
        }
        v109 = v148;
        v112 = 1LL;
        goto LABEL_253;
      }
      if ( (v40 & 8) != 0 )
      {
        break;
      }
      v40 |= 2u;
      *v108 = qword_140C697C8;
LABEL_253:
      ++v108;
      if ( v151 )
      {
        MiAdvanceFaultList(v151);
      }
      v122 = v10;
      v147 += 8LL;
      if ( qword_140C65C00 && (v10 & 0x10) == 0 )
      {
        v122 = v10 & ~qword_140C65C00;
      }
      v123 = MiUpdatePageFileHighInPte(v10, v112 + HIDWORD(v122));
      v106 = v144;
      v109 += v112;
      LODWORD(v148) = v109;
      v10 = v123;
      if ( v109 >= v144 )
      {
        v116 = a2;
        goto LABEL_260;
      }
    }
    v110 = v147;
    v116 = a2;
    if ( v147 <= a2 )
    {
      v108 = v43 + 40;
      v117 = v43 + 40;
      if ( v109 )
      {
        v118 = v168;
        do
        {
          if ( *v117 != qword_140C697C8 )
          {
            MiReleaseFreshPage(48LL * *v117 - 0x220000000000LL);
            --v118;
          }
          ++v117;
          --v109;
        }
        while ( v109 );
        v43 = (volatile signed __int64 *)v160;
        v116 = a2;
        v168 = v118;
        LODWORD(v148) = 0;
        v107 = (volatile signed __int64 *)&v160[17];
      }
      v40 &= ~2u;
      v147 = v116;
      v10 = MI_READ_PTE_LOCK_FREE(v116);
      v106 = 1;
      continue;
    }
    break;
  }
  v106 = v109;
  v144 = v109;
LABEL_260:
  v124 = v110 - 8LL * v106;
  v125 = v43[((__int64)(v116 - v124) >> 3) + 40];
  v126 = v112 & (v140 >> 4);
  if ( v126 )
  {
    v127 = 0LL;
  }
  else
  {
    v127 = (__int64)(v124 << 25) >> 16;
  }
  *v107 = 0LL;
  v128 = v106 << 12;
  *((_DWORD *)v107 + 10) = v128;
  *((_QWORD *)v107 + 4) = v127 & 0xFFFFFFFFFFFFF000uLL;
  *((_DWORD *)v107 + 11) = v127 & 0xFFF;
  *((_WORD *)v107 + 5) = 66;
  *((_WORD *)v107 + 4) = 8 * ((((unsigned __int64)(v127 & 0xFFF) + v128 + 4095) >> 12) + 6);
  if ( (v40 & 2) != 0 )
  {
    v130 = MiReduceMdl((__int64)v107);
    if ( v130 )
    {
      v124 += 8 * v130;
      if ( !v126 )
      {
        *((_QWORD *)v107 + 4) += v130 << 12;
      }
    }
    v129 = *((_DWORD *)v107 + 10) >> 12;
  }
  else
  {
    *((_WORD *)v107 + 5) = 16450;
    v129 = v144;
  }
  v131 = MI_READ_PTE_LOCK_FREE(v124);
  v159 = v131;
  if ( v129 == 1 )
  {
    v141 = v140 & 0xF8 | (*((_DWORD *)v43 + 48) >> 9) & 7 | 8;
  }
  else
  {
    v141 = v140 & 0xDF;
  }
  LOBYTE(v156) = v141;
  MiInitializeReadInProgressPfn(v150, (_QWORD *)v43 + 40, v129, v124, (__int64)v43, v141);
  if ( (v40 & 0x10) != 0 )
  {
    if ( qword_140C65C00 )
    {
      if ( (v131 & 0x10) != 0 )
      {
        v131 &= ~0x10uLL;
      }
      else
      {
        v131 &= ~qword_140C65C00;
      }
    }
    v132 = (_QWORD *)(48 * ((v131 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    MiFlowThroughInsertNode((__int64)v43, v132);
    v131 = v132[2];
    v159 = v131;
  }
  v142 = v141 & 0x10;
  if ( v142 )
  {
    MiObtainProtoReference(v170, 0);
  }
  v133 = MI_READ_PTE_LOCK_FREE(a2);
  *((_QWORD *)v43 + 29) = a2;
  v134 = v151;
  *((_QWORD *)v43 + 21) = v133;
  if ( v134 )
  {
    if ( *(_BYTE *)v134 == 1 )
    {
      v135 = *((_DWORD *)v43 + 48) | 8;
      *((_DWORD *)v43 + 48) = v135;
      if ( (v134[10] & 0x2000) != 0 )
      {
        *((_DWORD *)v43 + 48) = v135 | 0x20;
      }
    }
  }
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
  {
    *((_DWORD *)v43 + 48) |= 0x80u;
  }
  if ( Address && MiVadPageSizes[(*((_DWORD *)Address + 12) >> 19) & 3] == 16 )
  {
    *((_DWORD *)v43 + 48) |= 0x100000u;
  }
  if ( v170 )
  {
    MiUnlockProtoPoolPage(v170, 0x11u);
  }
  MiFreePageChain(PageChain);
  if ( v168 != v155 )
  {
    MiReturnFaultCharges((__int64)v149, v155 - v168, (struct _KPRCB *)(unsigned int)v146);
  }
  *v172 = v43;
  v136 = MiGetPagingFileOffset((unsigned __int64)&v159);
  v137 = (unsigned __int16)v131 >> 12;
  LODWORD(v163) = v136;
  v138 = *(_QWORD *)&v149[4 * v137 + 8528];
  if ( v142 )
  {
    *((_QWORD *)v43 + 20) = v170;
  }
  if ( (v40 & 1) != 0 )
  {
    *((_DWORD *)v43 + 48) |= 0x100u;
    *((_QWORD *)v43 + 12) = v136 | (unsigned __int64)(v137 << 60);
  }
  else
  {
    HIDWORD(v163) = 0;
    *((_QWORD *)v43 + 12) = (unsigned __int64)(unsigned int)v163 << 12;
  }
  v139 = *((_DWORD *)v43 + 48) | 0x200000;
  *((_QWORD *)v43 + 25) = v138;
  *((_DWORD *)v43 + 48) = v139;
  if ( *(_QWORD *)(v138 + 216)
    && (!v134 || *(_BYTE *)v134 != 1 || (v134[10] & 0x1000) == 0 || (dword_140D1D1D0 & 1) != 0) )
  {
    *((_DWORD *)v43 + 48) = v139 | 0x400000;
  }
  *((_QWORD *)v43 + 30) = v124;
  *((_QWORD *)v43 + 31) = 48 * v125 - 0x220000000000LL;
  if ( _bittest16((const signed __int16 *)(v138 + 204), 0xBu) )
  {
    MiReadFromMemoryPagefile(v138, (__int64)v43);
  }
  return 3221435187LL;
}
