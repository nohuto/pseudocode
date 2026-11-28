/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C025BE4C
 * Callers:
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0004AA4 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9B4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C0261B74 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C0262058 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0262084 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C0265AC8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026729C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C026A348 (NtfsVerifyFileNameInIndex.c)
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r8d
  _QWORD *v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rdi
  LARGE_INTEGER v12; // r12
  signed int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // r9d
  __int64 v17; // rax
  _QWORD *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r13
  __int64 v28; // rdx
  char v29; // bl
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // edx
  unsigned int v33; // eax
  __int64 v34; // rax
  PVOID *v35; // rbx
  _DWORD *v36; // r12
  __int64 v37; // rcx
  __int64 v38; // r9
  bool v39; // r12
  __int64 v40; // rcx
  __int64 *v41; // rax
  signed int v42; // eax
  __int64 v43; // rcx
  __int16 *Scb; // rbx
  char v45; // al
  char v46; // cl
  char v47; // al
  unsigned int v48; // ecx
  __int64 v49; // rcx
  void *v50; // rax
  char v51; // bl
  __int64 *v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r8
  __int64 *v55; // r12
  __int64 v56; // rcx
  signed int v57; // eax
  __int16 *v58; // rbx
  signed int v59; // eax
  signed int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 v63; // r8
  unsigned int v64; // r12d
  LARGE_INTEGER v65; // rax
  signed int v66; // eax
  __int16 *v67; // r12
  __int64 v68; // rax
  _QWORD *v69; // rcx
  unsigned int v70; // ecx
  unsigned int v71; // eax
  __int64 v72; // rcx
  int v73; // eax
  char v74; // al
  PVOID v75; // rcx
  PVOID *v76; // [rsp+20h] [rbp-208h]
  char v77; // [rsp+70h] [rbp-1B8h]
  char v78; // [rsp+71h] [rbp-1B7h]
  char v79; // [rsp+72h] [rbp-1B6h]
  char v80; // [rsp+73h] [rbp-1B5h]
  char v81; // [rsp+74h] [rbp-1B4h]
  char v82; // [rsp+75h] [rbp-1B3h]
  char v83; // [rsp+76h] [rbp-1B2h]
  unsigned int v84; // [rsp+78h] [rbp-1B0h]
  int v85; // [rsp+78h] [rbp-1B0h]
  __int64 v86; // [rsp+80h] [rbp-1A8h] BYREF
  char v87; // [rsp+88h] [rbp-1A0h]
  char v88; // [rsp+89h] [rbp-19Fh]
  char v89; // [rsp+8Ah] [rbp-19Eh]
  char v90; // [rsp+8Bh] [rbp-19Dh] BYREF
  char v91; // [rsp+8Ch] [rbp-19Ch] BYREF
  char v92; // [rsp+8Dh] [rbp-19Bh] BYREF
  bool v93; // [rsp+8Eh] [rbp-19Ah]
  char v94; // [rsp+8Fh] [rbp-199h]
  char v95; // [rsp+90h] [rbp-198h] BYREF
  char v96; // [rsp+91h] [rbp-197h]
  __int64 v97; // [rsp+98h] [rbp-190h]
  unsigned int v98; // [rsp+A0h] [rbp-188h] BYREF
  bool v99; // [rsp+A4h] [rbp-184h]
  unsigned int v100; // [rsp+A8h] [rbp-180h]
  unsigned int v101; // [rsp+ACh] [rbp-17Ch]
  __int16 v102[2]; // [rsp+B0h] [rbp-178h] BYREF
  unsigned int v103; // [rsp+B4h] [rbp-174h]
  int v104; // [rsp+B8h] [rbp-170h] BYREF
  int v105[2]; // [rsp+C0h] [rbp-168h]
  __int64 v106; // [rsp+C8h] [rbp-160h]
  __int16 *v107; // [rsp+D0h] [rbp-158h]
  _QWORD *v108; // [rsp+D8h] [rbp-150h]
  int v109[2]; // [rsp+E0h] [rbp-148h] BYREF
  int v110; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v111; // [rsp+ECh] [rbp-13Ch]
  PVOID v112; // [rsp+F0h] [rbp-138h] BYREF
  int v113[2]; // [rsp+F8h] [rbp-130h] BYREF
  unsigned int v114; // [rsp+100h] [rbp-128h]
  unsigned int v115; // [rsp+104h] [rbp-124h]
  unsigned int v116; // [rsp+10Ch] [rbp-11Ch]
  int v117[2]; // [rsp+110h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  __int64 v119; // [rsp+120h] [rbp-108h]
  unsigned int *v120; // [rsp+128h] [rbp-100h]
  __int64 *v121; // [rsp+130h] [rbp-F8h]
  unsigned int v122[2]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 *v123; // [rsp+140h] [rbp-E8h]
  __int64 v124; // [rsp+148h] [rbp-E0h]
  __int128 v125; // [rsp+150h] [rbp-D8h] BYREF
  _QWORD v126[12]; // [rsp+160h] [rbp-C8h] BYREF
  PVOID *v127; // [rsp+1C0h] [rbp-68h]
  __int64 v128; // [rsp+1C8h] [rbp-60h]
  __int64 v129; // [rsp+1D0h] [rbp-58h]
  LARGE_INTEGER v130; // [rsp+1D8h] [rbp-50h]
  __int64 v131; // [rsp+1E0h] [rbp-48h]
  char v132; // [rsp+238h] [rbp+10h] BYREF
  char v133; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v131 = v6;
  v129 = v6;
  *(_QWORD *)v113 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v117 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v120 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v111 = *v120;
  v122[1] = v111;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v108 = v8;
  *(_QWORD *)v105 = *(_QWORD *)(a1 + 96);
  v130 = *(LARGE_INTEGER *)v105;
  Bcb = 0LL;
  v112 = 0LL;
  v102[0] = 0;
  v110 = 0;
  *(_QWORD *)v109 = 0LL;
  v81 = 0;
  v9 = 0LL;
  v97 = 0LL;
  v104 = 0;
  memset(v126, 0, 0x58uLL);
  v86 = 0LL;
  v107 = 0LL;
  v119 = 0LL;
  v84 = 0;
  v106 = 0LL;
  v125 = 0LL;
  v82 = 0;
  v77 = 0;
  v78 = 0;
  v80 = 0;
  v79 = 0;
  v90 = 0;
  v88 = 0;
  v122[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v125) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v125) = WORD1(v125);
    *((_QWORD *)&v125 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v113,
      &v125,
      *(_QWORD *)v117,
      v111,
      *v8,
      v8[v111 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v120 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E451Fu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032351LL);
  }
  v10 = *(_QWORD *)v113;
  v11 = v106;
  if ( *(_QWORD *)v113 == v106 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E452Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032364LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v10 = *(_QWORD *)v113;
  }
  v99 = v10 == *(_QWORD *)v117;
  if ( v10 == *(_QWORD *)v117 || *(_QWORD *)v117 == v11 )
  {
    v12 = *(LARGE_INTEGER *)v105;
  }
  else
  {
    v88 = 1;
    v12 = *(LARGE_INTEGER *)v105;
    v13 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v105, 13, &v86, *(_QWORD *)v117);
    v84 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741275 && v13 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2E458Cu);
        }
        NtfsRaiseStatusInternal(a1, v84, 0, 0, 3032460LL);
      }
    }
    else
    {
      v91 = 0;
      v14 = v86;
      if ( (*(_DWORD *)(v86 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v86, 0LL, 0LL);
        v14 = v86;
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v14 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v86 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v86, 0LL, 0, &v91);
      if ( !v91 )
        NtfsReleaseFcbEx(a1, v86, 0);
      v86 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4580u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032448LL);
      }
      v9 = v97;
    }
  }
  v98 = 0;
  while ( 1 )
  {
    v16 = *v120;
    if ( *v120 <= v98 )
      break;
    v83 = 0;
    v17 = v16 - 1;
    v100 = v16 - 1;
    v18 = v108;
    v19 = v108[v17];
    *(_QWORD *)v109 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v12.QuadPart + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17844;
      v68 = *(_QWORD *)(a3 + 96) | 0x40000LL;
      v69 = v18;
LABEL_239:
      *(_QWORD *)(a3 + 96) = v68;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v69, v100, &v98);
      goto LABEL_240;
    }
    v128 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v12.QuadPart + 492);
    v21 = v128;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 176LL), 0LL, 0);
    v82 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 32LL);
    v24 = v21 == v23;
    if ( v21 >= v23 )
      goto LABEL_233;
    if ( LOWORD(v109[1]) )
    {
      v24 = v21 == v23;
LABEL_233:
      if ( v24 && LOWORD(v109[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v9 = v97;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17889;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_237;
    }
    NtfsQueryMftRecord(a1, v12.LowPart, (int)v109, v22, v102, 0LL, &v110);
    if ( (v110 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17919;
      v25 = *(_QWORD *)(a3 + 96) | 0x800LL;
      goto LABEL_42;
    }
    if ( (v110 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A7790, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17938;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      v26 = *(_QWORD *)(a2 + 112) | 8LL;
      goto LABEL_43;
    }
    if ( v102[0] != HIWORD(v109[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17955;
LABEL_48:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v26 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_43;
    }
    v27 = NtfsCreateFcb(a1, v12.QuadPart, 0LL, *(__int64 *)v109, 34, &v104);
    v124 = v27;
    v97 = v27;
    v80 = 1;
    v28 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 176LL);
    if ( v27 == v28 || v27 == *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 56) + 176LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17996;
      v68 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      v69 = v108;
      goto LABEL_239;
    }
    NtfsReleaseFcbEx(a1, v28, 0);
    v82 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v27, 0LL, 0);
    v78 = 1;
    ExAcquirePushLockSharedEx(v12.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 28));
    ExReleasePushLockEx(v12.QuadPart + 656, 0LL);
    v29 = 0;
    v80 = 0;
    v30 = 0;
    v116 = 0;
    v9 = v97;
    while ( v30 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v30 + 40) == v97 )
      {
        v81 = 1;
        goto LABEL_57;
      }
      v116 = ++v30;
    }
    v81 = 0;
LABEL_57:
    if ( a1 )
    {
      v31 = 0;
      v114 = 0;
      while ( v31 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v31 + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * v31 + 40) = 0LL;
        v114 = ++v31;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v9 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v12.QuadPart, v109, 0, &Bcb, &v112, 0LL);
    v32 = *(_DWORD *)(v9 + 4);
    if ( (v32 & 1) != 0 || (v104 & 2) != 0 || (*((_BYTE *)v112 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18076;
      v25 = *(_QWORD *)(a3 + 96) | 0x4000LL;
LABEL_42:
      *(_QWORD *)(a3 + 96) = v25;
      v26 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_43:
      *(_QWORD *)(a2 + 112) = v26;
      v9 = v97;
      goto LABEL_237;
    }
    v33 = HIWORD(v109[1]);
    if ( *((_WORD *)v112 + 8) != HIWORD(v109[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18093;
      goto LABEL_48;
    }
    if ( (v32 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18107;
      v34 = *(_QWORD *)(a3 + 96) | 0x40000LL;
LABEL_70:
      *(_QWORD *)(a3 + 96) = v34;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v108, v100, &v98);
LABEL_240:
      v9 = v97;
      goto LABEL_241;
    }
    if ( (v32 & 4) != 0 && (v104 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18123;
      v34 = *(_QWORD *)(a3 + 96) | 0x10000LL;
      goto LABEL_70;
    }
    if ( *(_QWORD *)v117 != v11 )
      goto LABEL_156;
    v35 = (PVOID *)v11;
    v127 = (PVOID *)v11;
    v93 = 0;
    LOBYTE(v33) = 0;
    v101 = v33;
    v94 = 0;
    v87 = 0;
    memset(v126, 0, 0x58uLL);
    while ( 1 )
    {
      v36 = (_DWORD *)(v9 + 8);
      if ( !NtfsLookupInFileRecord(
              a1,
              v9,
              (_DWORD *)(v9 + 8),
              0x30u,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v126) )
        break;
      v39 = 0;
      v89 = 0;
      v40 = v126[0];
      v106 = v126[0];
      v119 = v126[0];
      if ( *(_BYTE *)(v126[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3032845, v38, (_DWORD *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v106, (_LIST_ENTRY *)0x145002E470DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E470Du);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v97, 3032845LL);
      }
      v41 = (__int64 *)(v126[0] + *(unsigned __int16 *)(v126[0] + 20LL));
      v121 = v41;
      v123 = v41;
      if ( *v41 == v11 )
      {
        v88 = 1;
        v89 = 1;
        goto LABEL_104;
      }
      if ( (PVOID *)*v41 == v35 )
      {
        v39 = v93;
        v89 = v93;
      }
      else
      {
        v76 = (PVOID *)*v41;
        v42 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v105, 13, &v86);
        v84 = v42;
        if ( v42 < 0 )
        {
          if ( v42 != -1073741275 && v42 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v42 < 0xFFFFFFED
              && v42 != -1073741802
              && (unsigned int)(v42 + 2147483643) > 1
              && v42 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v42, 0x2E477Du);
            }
            NtfsRaiseStatusInternal(a1, v84, 0, 0, 3032957LL);
          }
          v40 = v106;
          v41 = v121;
        }
        else
        {
          v92 = 0;
          v43 = v86;
          if ( (*(_DWORD *)(v86 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v86, 0LL, 0LL);
            v43 = v86;
          }
          v39 = (*(_DWORD *)(v43 + 176) & 0x10000000) != 0;
          v24 = (*(_DWORD *)(v43 + 176) & 0x10000000) == 0;
          v89 = v39;
          if ( !v24 )
          {
            Scb = NtfsCreateScb(a1, v43, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v107 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)Scb + 22), (__int64)Scb, 0);
            v45 = NtfsVerifyFileNameInIndex(a1);
            v46 = v83;
            if ( v45 )
              v46 = 1;
            v83 = v46;
            NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 22), 0);
            v77 = 0;
            v43 = v86;
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v43 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v86 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
          NtfsTeardownStructures(a1, v86, 0LL, 0, &v92);
          if ( !v92 )
            NtfsReleaseFcbEx(a1, v86, 0);
          v86 = 0LL;
          v9 = v97;
          v40 = v119;
          v41 = v123;
        }
        v35 = (PVOID *)*v41;
        v127 = (PVOID *)*v41;
        v93 = v39;
      }
      if ( v39 )
      {
LABEL_104:
        if ( !v83 )
          goto LABEL_109;
        v47 = *((_BYTE *)v41 + 65);
        v48 = (unsigned __int8)v101;
        if ( (v47 & 2) != 0 )
          v48 = 1;
        v101 = v48;
        v94 = v48;
        if ( (v47 & 1) != 0 )
          v87 = 1;
      }
      else
      {
LABEL_109:
        NtfsRepairDeleteAttribute(a1, v9, 0, (unsigned int)v126, (_DWORD)v76, v40, a2, a3);
        NtfsCleanupAttributeContext(v49, v126);
        v50 = memset(v126, 0, 0x58uLL);
        v83 = 0;
        v87 = 0;
        LOBYTE(v50) = 0;
        v101 = (unsigned int)v50;
        v94 = 0;
      }
    }
    NtfsCleanupAttributeContext(v37, v126);
    v79 = 0;
    v51 = v101;
    if ( (_BYTE)v101 == v87 )
      goto LABEL_154;
    memset(v126, 0, 0x58uLL);
    do
    {
      if ( !NtfsLookupInFileRecord(a1, v9, v36, 0x30u, &NtfsEmptyString, 0LL, 0, 0LL, 0, (unsigned __int64)v126) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && v84 != 294
          && v84
          && v84 - 298 > 1
          && v84 < 0xFFFFFFED
          && v84 != -1073741608
          && v84 != -1073741802
          && v84 != -1073741807
          && v84 + 2147483643 > 1
          && v84 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v84, 0x2E47DAu);
        }
        NtfsRaiseStatusInternal(a1, v84, 0, 0, 3033050LL);
      }
      v121 = (__int64 *)v126[0];
      v119 = v126[0];
      v52 = (__int64 *)(v126[0] + *(unsigned __int16 *)(v126[0] + 20LL));
      v123 = v52;
    }
    while ( (!v51 || (*((_BYTE *)v52 + 65) & 2) == 0) && (!v87 || (*((_BYTE *)v52 + 65) & 1) == 0) );
    v53 = *v52;
    v112 = (PVOID)v126[1];
    v54 = v126[6] ? *(unsigned int *)(v126[4] + 16LL) : (unsigned int)*v36;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
      (LARGE_INTEGER)(v54 << *(_BYTE *)(*(_QWORD *)(v124 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
      (PVOID *)&v126[2]);
    v55 = v121;
    NtfsRepairSetFileNameFlags(a1, v9, (_DWORD)v112, (_DWORD)v121, (__int64)v126, a3, 0);
    NtfsCleanupAttributeContext(v56, v126);
    v79 = 0;
    if ( v53 == v11 )
    {
LABEL_154:
      v29 = 0;
    }
    else
    {
      v95 = 0;
      v57 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v105, 12, &v86, v53);
      v84 = v57;
      if ( v57 == -1073741275 || v57 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v57 - 298) > 1
          && v57 != -1073741807
          && (unsigned int)(v57 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E480Bu);
        }
        NtfsRaiseStatusInternal(a1, v84, 0, 0, 3033099LL);
      }
      if ( v57 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v57 < 0xFFFFFFED
          && v57 != -1073741802
          && (unsigned int)(v57 + 2147483643) > 1
          && v57 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E4815u);
        }
        NtfsRaiseStatusInternal(a1, v84, 0, 0, 3033109LL);
      }
      v58 = NtfsCreateScb(a1, v86, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v107 = v58;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v58, 0);
      NtfsVerifyAndFixFileNameInIndex(a1, v9, v55, v58, a3, &v90);
      NtfsReleaseFcbEx(a1, *((_QWORD *)v58 + 22), 0);
      v29 = 0;
      v77 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v86 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v86, 0LL, 0, &v95);
      if ( !v95 )
        NtfsReleaseFcbEx(a1, v86, 0);
      v86 = 0LL;
      v9 = v97;
    }
    v12 = *(LARGE_INTEGER *)v105;
LABEL_156:
    if ( v99 || v88 )
    {
      memset(v126, 0, 0x58uLL);
      v79 = 1;
      v96 = 0;
      while ( NtfsLookupInFileRecord(
                a1,
                v9,
                (_DWORD *)(v9 + 8),
                0x30u,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v126) )
      {
        v61 = v126[0];
        v119 = v126[0];
        v112 = (PVOID)v126[1];
        if ( *(_BYTE *)(v126[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033206, 0LL, (_DWORD *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v61, (_LIST_ENTRY *)0x112002E4876LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4876u);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v97, 3033206LL);
        }
        v62 = *(unsigned __int16 *)(v126[0] + 20LL);
        v123 = (__int64 *)(v126[0] + v62);
        if ( *(_QWORD *)(v126[0] + v62) == *(_QWORD *)v117 )
        {
          if ( v88 )
          {
            LODWORD(v106) = LODWORD(v126[0]) - LODWORD(v126[1]);
            v101 = v62;
            if ( v126[6] )
              v63 = *(unsigned int *)(v126[4] + 16LL);
            else
              v63 = *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v63 << *(_BYTE *)(*(_QWORD *)(v124 + 96) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)&v126[2]);
            v64 = v106;
            v65 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v105 + 48LL),
                    (void *)v126[2],
                    7,
                    (__int64 *)v113,
                    8,
                    7,
                    (__int64 *)v117,
                    8,
                    v128,
                    v106,
                    v101,
                    *(_DWORD *)(*(_QWORD *)v105 + 360LL));
            *((LARGE_INTEGER *)v112 + 1) = v65;
            NtfsRestartChangeValue((__int64)v112, v64, v101, v113, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v86 )
          {
            v66 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v105, 12, &v86, *(_QWORD *)v113);
            v84 = v66;
            if ( v66 == -1073741275 || v66 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E48B8u);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033272LL);
            }
            if ( v66 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v66 < 0xFFFFFFED
                && v66 != -1073741802
                && (unsigned int)(v66 + 2147483643) > 1
                && v66 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v66, 0x2E48C2u);
              }
              NtfsRaiseStatusInternal(a1, v84, 0, 0, 3033282LL);
            }
            v107 = NtfsCreateScb(a1, v86, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v67 = v107;
          NtfsAcquireExclusiveScbEx(a1, (__int64)v107, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, v9, v61, v67, a3, &v90);
          NtfsReleaseFcbEx(a1, *((_QWORD *)v67 + 22), 0);
          v77 = 0;
          v29 = 1;
          v96 = 1;
          if ( v90 )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            NtfsRepairDeferRedirectFRNArray(v108, v100, &v98);
            goto LABEL_241;
          }
        }
        else
        {
          v29 = 1;
          v96 = 1;
        }
      }
      if ( v29 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
LABEL_161:
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_237;
      }
      *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
      NtfsRepairDeferRedirectFRNArray(v108, v100, &v98);
    }
    else
    {
      if ( v83 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        goto LABEL_161;
      }
      if ( !v86 )
      {
        v59 = NtfsTryOpenFcb(a1, v12, 12, &v86, *(_QWORD *)v113);
        v85 = v59;
        if ( v59 == -1073741275 || v59 == -1073741807 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4964u);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033444LL);
        }
        if ( v59 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v59 < 0xFFFFFFED
            && v59 != -1073741802
            && (unsigned int)(v59 + 2147483643) > 1
            && v59 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v59, 0x2E496Eu);
          }
          NtfsRaiseStatusInternal(a1, v85, 0, 0, 3033454LL);
        }
        if ( (*(_DWORD *)(v86 + 176) & 0x10000000) == 0 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4977u);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033463LL);
        }
        v107 = NtfsCreateScb(a1, v86, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v107, 0);
      v77 = 1;
      v60 = NtfsRepairRecoverOrphanFile(a1, v9, (__int64)v107, v122, a3, a2);
      v84 = v60;
      if ( v60 == 1073743879 )
      {
        NtfsRepairDeferRedirectFRNArray(v108, v100, &v98);
        goto LABEL_241;
      }
      if ( v60 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v60 < 0xFFFFFFED
          && v60 != -1073741802
          && v60 != -1073741807
          && (unsigned int)(v60 + 2147483643) > 1
          && v60 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v60, 0x2E49A5u);
        }
        NtfsRaiseStatusInternal(a1, v84, 0, 0, 3033509LL);
      }
      NtfsReleaseFcbEx(a1, *((_QWORD *)v107 + 22), 0);
      v77 = 0;
LABEL_237:
      --*v120;
    }
LABEL_241:
    if ( v77 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)v107 + 22), 0);
      v77 = 0;
    }
    if ( v86 )
    {
      v132 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v86 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v86 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v86, 0LL, 0, &v132);
      if ( !v132 )
        NtfsReleaseFcbEx(a1, v86, 0);
      v86 = 0LL;
      v9 = v97;
    }
    if ( v9 )
    {
      if ( v80 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v80 = 0;
        v9 = v97;
      }
      if ( v78 )
      {
        if ( v81 )
        {
          v70 = 0;
          v115 = 0;
          while ( v70 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v70 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
            v115 = ++v70;
          }
          v71 = 0;
          v103 = 0;
          while ( v71 < 2 )
          {
            v72 = *(_QWORD *)(a1 + 8LL * v71 + 40);
            if ( !v72 || v72 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v71 + 40) = v9;
              break;
            }
            v103 = ++v71;
          }
          v81 = 0;
        }
        v73 = *(_DWORD *)(v9 + 8);
        if ( (!v73 || v73 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v78 = 0;
        }
      }
      if ( v78 && (v104 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v133 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v133);
        v74 = v78;
        if ( v133 )
          v74 = 0;
        v78 = v74;
      }
      if ( v78 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v78 = 0;
      }
    }
    v75 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v79 )
    {
      NtfsCleanupAttributeContext((__int64)v75, v126);
      v79 = 0;
    }
    v12 = *(LARGE_INTEGER *)v105;
    if ( v82 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v105 + 48LL) + 176LL), 0);
      v82 = 0;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v131, v108, v111);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v120 = v111;
  }
}
