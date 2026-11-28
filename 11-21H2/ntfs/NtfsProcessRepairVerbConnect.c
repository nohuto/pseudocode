/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C0254400
 * Callers:
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00106D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C0259DC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C025A2B0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C025A2E0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025DD28 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C02624A4 (NtfsVerifyFileNameInIndex.c)
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r9d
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
  __int64 v25; // r13
  __int64 v26; // rdx
  char v27; // bl
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int v30; // edx
  PVOID *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 *v35; // rax
  signed int v36; // eax
  __int64 v37; // rcx
  __int16 *Scb; // rbx
  char v39; // al
  char v40; // cl
  char v41; // al
  __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // rcx
  signed int v47; // eax
  __int16 *v48; // rbx
  signed int v49; // eax
  signed int v50; // eax
  __int64 v51; // rbx
  __int64 v52; // r8
  __int64 v53; // r8
  unsigned int v54; // r12d
  LARGE_INTEGER v55; // rax
  signed int v56; // eax
  __int16 *v57; // r12
  _QWORD *v58; // rcx
  unsigned int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  char v63; // al
  PVOID v64; // rcx
  PVOID *v65; // [rsp+20h] [rbp-218h]
  size_t v66; // [rsp+40h] [rbp-1F8h]
  char v67; // [rsp+70h] [rbp-1C8h]
  char v68; // [rsp+71h] [rbp-1C7h]
  char v69; // [rsp+72h] [rbp-1C6h]
  char v70; // [rsp+73h] [rbp-1C5h]
  char v71; // [rsp+74h] [rbp-1C4h]
  char v72; // [rsp+75h] [rbp-1C3h]
  char v73; // [rsp+76h] [rbp-1C2h]
  unsigned int v74; // [rsp+78h] [rbp-1C0h]
  int v75; // [rsp+78h] [rbp-1C0h]
  __int64 v76; // [rsp+80h] [rbp-1B8h] BYREF
  char v77; // [rsp+88h] [rbp-1B0h]
  char v78; // [rsp+89h] [rbp-1AFh]
  char v79; // [rsp+8Ah] [rbp-1AEh]
  char v80; // [rsp+8Bh] [rbp-1ADh] BYREF
  char v81; // [rsp+8Ch] [rbp-1ACh] BYREF
  char v82; // [rsp+8Dh] [rbp-1ABh] BYREF
  __int16 v83; // [rsp+8Eh] [rbp-1AAh]
  char v84; // [rsp+90h] [rbp-1A8h] BYREF
  int v85[2]; // [rsp+98h] [rbp-1A0h]
  unsigned int v86; // [rsp+A0h] [rbp-198h] BYREF
  bool v87; // [rsp+A4h] [rbp-194h]
  char i; // [rsp+A5h] [rbp-193h]
  unsigned int v89; // [rsp+A8h] [rbp-190h]
  DWORD LowPart; // [rsp+ACh] [rbp-18Ch]
  __int16 v91[2]; // [rsp+B0h] [rbp-188h] BYREF
  unsigned int v92; // [rsp+B4h] [rbp-184h]
  int v93; // [rsp+B8h] [rbp-180h] BYREF
  int v94[2]; // [rsp+C0h] [rbp-178h]
  __int64 v95; // [rsp+C8h] [rbp-170h]
  _QWORD *v96; // [rsp+D0h] [rbp-168h]
  __int16 *v97; // [rsp+D8h] [rbp-160h]
  int v98[2]; // [rsp+E0h] [rbp-158h] BYREF
  int v99; // [rsp+ECh] [rbp-14Ch] BYREF
  unsigned int v100; // [rsp+F0h] [rbp-148h]
  PVOID v101; // [rsp+F8h] [rbp-140h] BYREF
  int v102[2]; // [rsp+100h] [rbp-138h] BYREF
  unsigned int v103; // [rsp+108h] [rbp-130h]
  unsigned int v104; // [rsp+10Ch] [rbp-12Ch]
  unsigned int v105; // [rsp+114h] [rbp-124h]
  int v106[2]; // [rsp+118h] [rbp-120h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp-118h] BYREF
  unsigned int *v108; // [rsp+128h] [rbp-110h]
  __int64 *v109; // [rsp+130h] [rbp-108h]
  unsigned int v110[2]; // [rsp+138h] [rbp-100h] BYREF
  __int64 v111; // [rsp+140h] [rbp-F8h]
  __int64 *v112; // [rsp+148h] [rbp-F0h]
  __int64 v113; // [rsp+150h] [rbp-E8h]
  __int128 v114; // [rsp+158h] [rbp-E0h] BYREF
  _QWORD v115[12]; // [rsp+170h] [rbp-C8h] BYREF
  PVOID *v116; // [rsp+1D0h] [rbp-68h]
  __int64 v117; // [rsp+1D8h] [rbp-60h]
  __int64 v118; // [rsp+1E0h] [rbp-58h]
  LARGE_INTEGER v119; // [rsp+1E8h] [rbp-50h]
  __int64 v120; // [rsp+1F0h] [rbp-48h]
  char v121; // [rsp+248h] [rbp+10h] BYREF
  char v122; // [rsp+258h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v120 = v6;
  v118 = v6;
  *(_QWORD *)v102 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v106 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v108 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v100 = *v108;
  v110[1] = v100;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v96 = v8;
  *(_QWORD *)v94 = *(_QWORD *)(a1 + 96);
  v119 = *(LARGE_INTEGER *)v94;
  Bcb = 0LL;
  v101 = 0LL;
  v91[0] = 0;
  v99 = 0;
  *(_QWORD *)v98 = 0LL;
  v71 = 0;
  v9 = 0LL;
  *(_QWORD *)v85 = 0LL;
  v93 = 0;
  memset(v115, 0, 0x58uLL);
  v76 = 0LL;
  v97 = 0LL;
  v74 = 0;
  v95 = 0LL;
  v114 = 0LL;
  v72 = 0;
  v67 = 0;
  v68 = 0;
  v70 = 0;
  v69 = 0;
  v80 = 0;
  v78 = 0;
  v110[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v114) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v114) = WORD1(v114);
    *((_QWORD *)&v114 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v102,
      &v114,
      *(_QWORD *)v106,
      v100,
      *v8,
      v8[v100 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v108 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E450Fu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032335LL);
  }
  v10 = *(_QWORD *)v102;
  v11 = v95;
  if ( *(_QWORD *)v102 == v95 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E451Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032348LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v10 = *(_QWORD *)v102;
  }
  v87 = v10 == *(_QWORD *)v106;
  if ( v10 == *(_QWORD *)v106 || *(_QWORD *)v106 == v11 )
  {
    v12 = *(LARGE_INTEGER *)v94;
  }
  else
  {
    v78 = 1;
    v12 = *(LARGE_INTEGER *)v94;
    v13 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v94, 13, &v76, *(_QWORD *)v106);
    v74 = v13;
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
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2E457Cu);
        }
        NtfsRaiseStatusInternal(a1, v74, 0, 0, 3032444LL);
      }
    }
    else
    {
      v81 = 0;
      v14 = v76;
      if ( (*(_DWORD *)(v76 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v76, 0LL, 0LL);
        v14 = v76;
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v14 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v76 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v76, 0LL, 0, &v81);
      if ( !v81 )
        NtfsReleaseFcbEx(a1, v76, 0);
      v76 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4570u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032432LL);
      }
      v9 = *(_QWORD *)v85;
    }
  }
  v86 = 0;
  while ( 1 )
  {
    v16 = *v108;
    if ( *v108 <= v86 )
      break;
    v73 = 0;
    v17 = v16 - 1;
    v89 = v16 - 1;
    v18 = v96;
    v19 = v96[v17];
    *(_QWORD *)v98 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v12.QuadPart + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17828;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      v58 = v18;
LABEL_238:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v58, v89, &v86);
      goto LABEL_239;
    }
    v117 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v12.QuadPart + 492);
    v21 = v117;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 176LL), 0LL, 0);
    v72 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 32LL);
    v24 = v21 == v23;
    if ( v21 >= v23 )
      goto LABEL_232;
    if ( LOWORD(v98[1]) )
    {
      v24 = v21 == v23;
LABEL_232:
      if ( v24 && LOWORD(v98[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v9 = *(_QWORD *)v85;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17873;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_236:
      --*v108;
      goto LABEL_240;
    }
    NtfsQueryMftRecord(a1, v12.LowPart, (int)v98, v22, v91, 0LL, &v99);
    if ( (v99 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17903;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_42;
    }
    if ( (v99 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A37B0, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17922;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_43;
    }
    if ( v91[0] != HIWORD(v98[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17939;
LABEL_48:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_43;
    }
    v25 = NtfsCreateFcb(a1, v12.QuadPart, 0LL, *(__int64 *)v98, 34, &v93);
    v113 = v25;
    *(_QWORD *)v85 = v25;
    v70 = 1;
    v26 = *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 48) + 176LL);
    if ( v25 == v26 || v25 == *(_QWORD *)(*(_QWORD *)(v12.QuadPart + 56) + 176LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17980;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      v58 = v96;
      goto LABEL_238;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v72 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v25, 0LL, 0);
    v68 = 1;
    ExAcquirePushLockSharedEx(v12.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
    ExReleasePushLockEx(v12.QuadPart + 656, 0LL);
    v27 = 0;
    v70 = 0;
    v28 = 0;
    v105 = 0;
    v9 = *(_QWORD *)v85;
    while ( v28 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == *(_QWORD *)v85 )
      {
        v71 = 1;
        goto LABEL_57;
      }
      v105 = ++v28;
    }
    v71 = 0;
LABEL_57:
    if ( a1 )
    {
      v29 = 0;
      v103 = 0;
      while ( v29 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v29 + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * v29 + 40) = 0LL;
        v103 = ++v29;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v9 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v12.QuadPart, v98, 0, &Bcb, &v101, 0LL);
    v30 = *(_DWORD *)(v9 + 4);
    if ( (v30 & 1) != 0 || (v93 & 2) != 0 || (*((_BYTE *)v101 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18060;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_42:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_43:
      v9 = *(_QWORD *)v85;
      goto LABEL_236;
    }
    if ( *((_WORD *)v101 + 8) != HIWORD(v98[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18077;
      goto LABEL_48;
    }
    if ( (v30 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18091;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_70:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v96, v89, &v86);
LABEL_239:
      v9 = *(_QWORD *)v85;
      goto LABEL_240;
    }
    if ( (v30 & 4) != 0 && (v93 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A37B0 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18107;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_70;
    }
    if ( *(_QWORD *)v106 != v11 )
      goto LABEL_156;
    v31 = (PVOID *)v11;
    v116 = (PVOID *)v11;
    v83 = 0;
    LOBYTE(v12.LowPart) = 0;
    LowPart = v12.LowPart;
    v77 = 0;
    memset(v115, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v66) = 0;
      if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, v66, (__int64)v115) )
        break;
      LOBYTE(v12.LowPart) = 0;
      v79 = 0;
      v34 = v115[0];
      v95 = v115[0];
      v111 = v115[0];
      if ( *(_BYTE *)(v115[0] + 8LL) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3032829, v33, (int *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v95, (_LIST_ENTRY *)0x145002E46FDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E46FDu);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v85[0], 3032829LL);
      }
      v35 = (__int64 *)(v115[0] + *(unsigned __int16 *)(v115[0] + 20LL));
      v109 = v35;
      v112 = v35;
      if ( *v35 == v11 )
      {
        v78 = 1;
        v79 = 1;
        goto LABEL_104;
      }
      if ( (PVOID *)*v35 == v31 )
      {
        LOBYTE(v12.LowPart) = v83;
        v79 = v83;
      }
      else
      {
        v65 = (PVOID *)*v35;
        v36 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v94, 13, &v76);
        v74 = v36;
        if ( v36 < 0 )
        {
          if ( v36 != -1073741275 && v36 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v36 < 0xFFFFFFED
              && v36 != -1073741802
              && (unsigned int)(v36 + 2147483643) > 1
              && v36 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v36, 0x2E476Du);
            }
            NtfsRaiseStatusInternal(a1, v74, 0, 0, 3032941LL);
          }
          v34 = v95;
          v35 = v109;
        }
        else
        {
          v82 = 0;
          v37 = v76;
          if ( (*(_DWORD *)(v76 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v76, 0LL, 0LL);
            v37 = v76;
          }
          v12.LowPart = *(_DWORD *)(v37 + 176) >> 28;
          LOBYTE(v12.LowPart) = (*(_DWORD *)(v37 + 176) & 0x10000000) != 0;
          v24 = (*(_DWORD *)(v37 + 176) & 0x10000000) == 0;
          v79 = v12.LowPart;
          if ( !v24 )
          {
            Scb = NtfsCreateScb(a1, v37, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v97 = Scb;
            NtfsAcquireSharedFcb(a1, *((_QWORD *)Scb + 22), (__int64)Scb, 0);
            v39 = NtfsVerifyFileNameInIndex(a1);
            v40 = v73;
            if ( v39 )
              v40 = 1;
            v73 = v40;
            NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 22), 0);
            v67 = 0;
            v37 = v76;
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v37 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v76 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
          NtfsTeardownStructures(a1, v76, 0LL, 0, &v82);
          if ( !v82 )
            NtfsReleaseFcbEx(a1, v76, 0);
          v76 = 0LL;
          v9 = *(_QWORD *)v85;
          v34 = v111;
          v35 = v112;
        }
        v31 = (PVOID *)*v35;
        v116 = (PVOID *)*v35;
        LOBYTE(v83) = v12.LowPart;
      }
      if ( LOBYTE(v12.LowPart) )
      {
LABEL_104:
        if ( !v73 )
          goto LABEL_109;
        v41 = *((_BYTE *)v35 + 65);
        v12.LowPart = (unsigned __int8)LowPart;
        if ( (v41 & 2) != 0 )
          v12.LowPart = 1;
        LowPart = v12.LowPart;
        HIBYTE(v83) = v12.LowPart;
        if ( (v41 & 1) != 0 )
          v77 = 1;
      }
      else
      {
LABEL_109:
        NtfsRepairDeleteAttribute(a1, v9, 0, (unsigned int)v115, (_DWORD)v65, v34, a2, a3);
        NtfsCleanupAttributeContext(v42, v115);
        memset(v115, 0, 0x58uLL);
        v73 = 0;
        v77 = 0;
        LOBYTE(v12.LowPart) = 0;
        LowPart = v12.LowPart;
        HIBYTE(v83) = 0;
      }
    }
    NtfsCleanupAttributeContext(v32, v115);
    v27 = 0;
    v69 = 0;
    if ( LOBYTE(v12.LowPart) != v77 )
    {
      memset(v115, 0, 0x58uLL);
      do
      {
        LODWORD(v66) = 0;
        if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, v66, (__int64)v115) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && v74 != 294
            && v74
            && v74 - 298 > 1
            && v74 < 0xFFFFFFED
            && v74 != -1073741608
            && v74 != -1073741802
            && v74 != -1073741807
            && v74 + 2147483643 > 1
            && v74 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v74, 0x2E47CAu);
          }
          NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033034LL);
        }
        v109 = (__int64 *)v115[0];
        v111 = v115[0];
        v43 = (__int64 *)(v115[0] + *(unsigned __int16 *)(v115[0] + 20LL));
        v112 = v43;
      }
      while ( (!LOBYTE(v12.LowPart) || (*((_BYTE *)v43 + 65) & 2) == 0) && (!v77 || (*((_BYTE *)v43 + 65) & 1) == 0) );
      v44 = *v43;
      v101 = (PVOID)v115[1];
      if ( v115[6] )
        v45 = *(unsigned int *)(v115[4] + 16LL);
      else
        v45 = *(unsigned int *)(v9 + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v113 + 96) + 48LL),
        (LARGE_INTEGER)(v45 << *(_BYTE *)(*(_QWORD *)(v113 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v113 + 96) + 360LL),
        (PVOID *)&v115[2]);
      NtfsRepairSetFileNameFlags(a1, v9, (_DWORD)v101, (_DWORD)v109, (__int64)v115, a3, 0);
      NtfsCleanupAttributeContext(v46, v115);
      v69 = 0;
      if ( v44 == v11 )
      {
        v27 = 0;
      }
      else
      {
        v84 = 0;
        v47 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v94, 12, &v76, v44);
        v74 = v47;
        if ( v47 == -1073741275 || v47 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)(v47 - 298) > 1
            && v47 != -1073741807
            && (unsigned int)(v47 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v47, 0x2E47FBu);
          }
          NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033083LL);
        }
        if ( v47 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v47 < 0xFFFFFFED
            && v47 != -1073741802
            && (unsigned int)(v47 + 2147483643) > 1
            && v47 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v47, 0x2E4805u);
          }
          NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033093LL);
        }
        v48 = NtfsCreateScb(a1, v76, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v97 = v48;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v48, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, v9, a3, (__int64)&v80);
        NtfsReleaseFcbEx(a1, *((_QWORD *)v48 + 22), 0);
        v27 = 0;
        v67 = 0;
        ExAcquirePushLockSharedEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v76 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
        NtfsTeardownStructures(a1, v76, 0LL, 0, &v84);
        if ( !v84 )
          NtfsReleaseFcbEx(a1, v76, 0);
        v76 = 0LL;
        v9 = *(_QWORD *)v85;
      }
    }
    v12 = *(LARGE_INTEGER *)v94;
LABEL_156:
    if ( v87 || v78 )
    {
      memset(v115, 0, 0x58uLL);
      v69 = 1;
      for ( i = 0; ; i = 1 )
      {
        LODWORD(v66) = 0;
        if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, &NtfsEmptyString, 0LL, 0, 0LL, v66, (__int64)v115) )
          break;
        v51 = v115[0];
        v111 = v115[0];
        v101 = (PVOID)v115[1];
        if ( *(_BYTE *)(v115[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033190, 0LL, (int *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v51, (_LIST_ENTRY *)0x112002E4866LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4866u);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v85[0], 3033190LL);
        }
        v52 = *(unsigned __int16 *)(v115[0] + 20LL);
        v112 = (__int64 *)(v115[0] + v52);
        if ( *(_QWORD *)(v115[0] + v52) == *(_QWORD *)v106 )
        {
          if ( v78 )
          {
            LODWORD(v95) = LODWORD(v115[0]) - LODWORD(v115[1]);
            LowPart = v52;
            if ( v115[6] )
              v53 = *(unsigned int *)(v115[4] + 16LL);
            else
              v53 = *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v113 + 96) + 48LL),
              (LARGE_INTEGER)(v53 << *(_BYTE *)(*(_QWORD *)(v113 + 96) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(v113 + 96) + 360LL),
              (PVOID *)&v115[2]);
            v54 = v95;
            v55 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v94 + 48LL),
                    (void *)v115[2],
                    7,
                    (__int64 *)v102,
                    8,
                    7,
                    (__int64 *)v106,
                    8,
                    v117,
                    v95,
                    LowPart,
                    *(_DWORD *)(*(_QWORD *)v94 + 360LL));
            *((LARGE_INTEGER *)v101 + 1) = v55;
            NtfsRestartChangeValue((__int64)v101, v54, LowPart, v102, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v76 )
          {
            v56 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v94, 12, &v76, *(_QWORD *)v102);
            v74 = v56;
            if ( v56 == -1073741275 || v56 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E48A8u);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033256LL);
            }
            if ( v56 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v56 < 0xFFFFFFED
                && v56 != -1073741802
                && (unsigned int)(v56 + 2147483643) > 1
                && v56 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v56, 0x2E48B2u);
              }
              NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033266LL);
            }
            v97 = NtfsCreateScb(a1, v76, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v57 = v97;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v97, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, v9, a3, (__int64)&v80);
          NtfsReleaseFcbEx(a1, *((_QWORD *)v57 + 22), 0);
          v67 = 0;
          if ( v80 )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            goto LABEL_218;
          }
        }
        v27 = 1;
      }
      if ( !v27 )
      {
        *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
        NtfsRepairDeferRedirectFRNArray(v96, v89, &v86);
        goto LABEL_240;
      }
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
LABEL_161:
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_236;
    }
    if ( v73 )
    {
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      goto LABEL_161;
    }
    if ( !v76 )
    {
      v49 = NtfsTryOpenFcb(a1, v12, 12, &v76, *(_QWORD *)v102);
      v75 = v49;
      if ( v49 == -1073741275 || v49 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4954u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033428LL);
      }
      if ( v49 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v49 < 0xFFFFFFED
          && v49 != -1073741802
          && (unsigned int)(v49 + 2147483643) > 1
          && v49 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v49, 0x2E495Eu);
        }
        NtfsRaiseStatusInternal(a1, v75, 0, 0, 3033438LL);
      }
      if ( (*(_DWORD *)(v76 + 176) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4967u);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033447LL);
      }
      v97 = NtfsCreateScb(a1, v76, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v97, 0);
    v67 = 1;
    v50 = NtfsRepairRecoverOrphanFile(a1, v9, (__int64)v97, v110, a3, a2);
    v74 = v50;
    if ( v50 != 1073743879 )
    {
      if ( v50 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v50 < 0xFFFFFFED
          && v50 != -1073741802
          && v50 != -1073741807
          && (unsigned int)(v50 + 2147483643) > 1
          && v50 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v50, 0x2E4995u);
        }
        NtfsRaiseStatusInternal(a1, v74, 0, 0, 3033493LL);
      }
      NtfsReleaseFcbEx(a1, *((_QWORD *)v97 + 22), 0);
      v67 = 0;
      goto LABEL_236;
    }
LABEL_218:
    NtfsRepairDeferRedirectFRNArray(v96, v89, &v86);
LABEL_240:
    if ( v67 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)v97 + 22), 0);
      v67 = 0;
    }
    if ( v76 )
    {
      v121 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v76 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v76 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v76, 0LL, 0, &v121);
      if ( !v121 )
        NtfsReleaseFcbEx(a1, v76, 0);
      v76 = 0LL;
      v9 = *(_QWORD *)v85;
    }
    if ( v9 )
    {
      if ( v70 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v70 = 0;
        v9 = *(_QWORD *)v85;
      }
      if ( v68 )
      {
        if ( v71 )
        {
          v59 = 0;
          v104 = 0;
          while ( v59 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v59 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v104 = ++v59;
          }
          v60 = 0;
          v92 = 0;
          while ( v60 < 2 )
          {
            v61 = *(_QWORD *)(a1 + 8LL * v60 + 40);
            if ( !v61 || v61 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v60 + 40) = v9;
              break;
            }
            v92 = ++v60;
          }
          v71 = 0;
        }
        v62 = *(_DWORD *)(v9 + 8);
        if ( (!v62 || v62 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v68 = 0;
        }
      }
      if ( v68 && (v93 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v122 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v122);
        v63 = v68;
        if ( v122 )
          v63 = 0;
        v68 = v63;
      }
      if ( v68 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v68 = 0;
      }
    }
    v64 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v69 )
    {
      NtfsCleanupAttributeContext((__int64)v64, v115);
      v69 = 0;
    }
    v12 = *(LARGE_INTEGER *)v94;
    if ( v72 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 48LL) + 176LL), 0);
      v72 = 0;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v120, v96, v100);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v108 = v100;
  }
}
