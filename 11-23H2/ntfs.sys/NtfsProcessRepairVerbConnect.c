/*
 * XREFs of NtfsProcessRepairVerbConnect
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairSetFileNameFlags
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyFileNameInIndex
 *     NtfsWriteLog
 */

void __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r8d
  _QWORD *v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r12
  signed int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r9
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
  int *v36; // r12
  __int64 v37; // rcx
  __int64 v38; // r9
  bool v39; // r12
  unsigned int *v40; // rcx
  __int64 v41; // rax
  signed int v42; // eax
  __int64 v43; // rcx
  _CC_FILE_SIZES *Scb; // rbx
  bool v45; // al
  char v46; // cl
  char v47; // al
  unsigned int v48; // ecx
  __int64 v49; // rcx
  void *v50; // rax
  char v51; // bl
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r8
  __int64 v55; // r12
  __int64 v56; // rcx
  signed int v57; // eax
  _CC_FILE_SIZES *v58; // rbx
  signed int v59; // eax
  signed int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 v63; // r8
  unsigned int v64; // r12d
  LARGE_INTEGER v65; // rax
  signed int v66; // eax
  _CC_FILE_SIZES *v67; // r12
  __int64 v68; // rax
  __int64 v69; // rcx
  unsigned int v70; // ecx
  unsigned int v71; // eax
  __int64 v72; // rcx
  int v73; // eax
  char v74; // al
  PVOID v75; // rcx
  PVOID *v76; // [rsp+20h] [rbp-208h]
  unsigned __int64 FileOffset; // [rsp+30h] [rbp-1F8h]
  char v78; // [rsp+70h] [rbp-1B8h]
  char v79; // [rsp+71h] [rbp-1B7h]
  char v80; // [rsp+72h] [rbp-1B6h]
  char v81; // [rsp+73h] [rbp-1B5h]
  char v82; // [rsp+74h] [rbp-1B4h]
  char v83; // [rsp+75h] [rbp-1B3h]
  char v84; // [rsp+76h] [rbp-1B2h]
  unsigned int v85; // [rsp+78h] [rbp-1B0h]
  unsigned int v86; // [rsp+78h] [rbp-1B0h]
  __int64 v87; // [rsp+80h] [rbp-1A8h] BYREF
  char v88; // [rsp+88h] [rbp-1A0h]
  char v89; // [rsp+89h] [rbp-19Fh]
  char v90; // [rsp+8Ah] [rbp-19Eh]
  char v91; // [rsp+8Bh] [rbp-19Dh] BYREF
  char v92; // [rsp+8Ch] [rbp-19Ch] BYREF
  char v93; // [rsp+8Dh] [rbp-19Bh] BYREF
  bool v94; // [rsp+8Eh] [rbp-19Ah]
  char v95; // [rsp+8Fh] [rbp-199h]
  char v96; // [rsp+90h] [rbp-198h] BYREF
  char v97; // [rsp+91h] [rbp-197h]
  __int64 v98; // [rsp+98h] [rbp-190h]
  unsigned int v99; // [rsp+A0h] [rbp-188h] BYREF
  bool v100; // [rsp+A4h] [rbp-184h]
  unsigned int v101; // [rsp+A8h] [rbp-180h]
  unsigned int v102; // [rsp+ACh] [rbp-17Ch]
  _WORD v103[2]; // [rsp+B0h] [rbp-178h] BYREF
  unsigned int v104; // [rsp+B4h] [rbp-174h]
  int v105; // [rsp+B8h] [rbp-170h] BYREF
  int v106[2]; // [rsp+C0h] [rbp-168h]
  unsigned int *v107; // [rsp+C8h] [rbp-160h]
  _CC_FILE_SIZES *v108; // [rsp+D0h] [rbp-158h]
  _QWORD *v109; // [rsp+D8h] [rbp-150h]
  int v110[2]; // [rsp+E0h] [rbp-148h] BYREF
  int v111; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v112; // [rsp+ECh] [rbp-13Ch]
  PVOID v113; // [rsp+F0h] [rbp-138h] BYREF
  int v114[2]; // [rsp+F8h] [rbp-130h] BYREF
  unsigned int v115; // [rsp+100h] [rbp-128h]
  unsigned int v116; // [rsp+104h] [rbp-124h]
  unsigned int v117; // [rsp+10Ch] [rbp-11Ch]
  int v118[2]; // [rsp+110h] [rbp-118h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-110h] BYREF
  __int64 v120; // [rsp+120h] [rbp-108h]
  unsigned int *v121; // [rsp+128h] [rbp-100h]
  __int64 v122; // [rsp+130h] [rbp-F8h]
  unsigned int v123[2]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 v124; // [rsp+140h] [rbp-E8h]
  __int64 v125; // [rsp+148h] [rbp-E0h]
  __int128 v126; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v127[12]; // [rsp+160h] [rbp-C8h] BYREF
  PVOID *v128; // [rsp+1C0h] [rbp-68h]
  __int64 v129; // [rsp+1C8h] [rbp-60h]
  __int64 v130; // [rsp+1D0h] [rbp-58h]
  __int64 v131; // [rsp+1D8h] [rbp-50h]
  __int64 v132; // [rsp+1E0h] [rbp-48h]
  char v133; // [rsp+238h] [rbp+10h] BYREF
  char v134; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v132 = v6;
  v130 = v6;
  *(_QWORD *)v114 = *(_QWORD *)(v6 + 32);
  *(_QWORD *)v118 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v121 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v112 = *v121;
  v123[1] = v112;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v109 = v8;
  *(_QWORD *)v106 = *(_QWORD *)(a1 + 96);
  v131 = *(_QWORD *)v106;
  Bcb = 0LL;
  v113 = 0LL;
  v103[0] = 0;
  v111 = 0;
  *(_QWORD *)v110 = 0LL;
  v82 = 0;
  v9 = 0LL;
  v98 = 0LL;
  v105 = 0;
  memset(v127, 0, 0x58uLL);
  v87 = 0LL;
  v108 = 0LL;
  v120 = 0LL;
  v85 = 0;
  v107 = 0LL;
  v126 = 0LL;
  v83 = 0;
  v78 = 0;
  v79 = 0;
  v81 = 0;
  v80 = 0;
  v91 = 0;
  v89 = 0;
  v123[0] = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v126) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v126) = WORD1(v126);
    *((_QWORD *)&v126 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      0x61B8u,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      *(_QWORD *)v114,
      &v126,
      *(_QWORD *)v118,
      v112,
      *v8,
      v8[v112 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v121 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4527u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032359LL);
  }
  v10 = *(_QWORD *)v114;
  v11 = (__int64)v107;
  if ( *(unsigned int **)v114 == v107 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4534u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032372LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v10 = *(_QWORD *)v114;
  }
  v100 = v10 == *(_QWORD *)v118;
  if ( v10 == *(_QWORD *)v118 || *(_QWORD *)v118 == v11 )
  {
    v12 = *(_QWORD *)v106;
  }
  else
  {
    v89 = 1;
    v12 = *(_QWORD *)v106;
    v13 = NtfsTryOpenFcb(a1, *(__int64 *)v106, 13, &v87, *(_QWORD *)v118);
    v85 = v13;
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0x2E4594u);
        }
        NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3032468LL);
      }
    }
    else
    {
      v92 = 0;
      v14 = v87;
      if ( (*(_DWORD *)(v87 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v87, 0LL, 0LL);
        v14 = v87;
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v14 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v87 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v87 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v87, 0LL, 0, &v92);
      if ( !v92 )
      {
        NtfsReleaseFcbEx(a1, v87, 0);
      }
      v87 = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4588u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032456LL);
      }
      v9 = v98;
    }
  }
  v99 = 0;
  while ( 1 )
  {
    v16 = *v121;
    if ( *v121 <= v99 )
    {
      break;
    }
    v84 = 0;
    v17 = v16 - 1;
    v101 = v16 - 1;
    v18 = (__int64)v109;
    v19 = v109[v17];
    *(_QWORD *)v110 = v19;
    if ( (_DWORD)v19 == 6
      || (v20 = *(_QWORD *)(v12 + 176)) != 0 && (_DWORD)v19 == *(_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17852;
      v68 = *(_QWORD *)(a3 + 96) | 0x40000LL;
      v69 = v18;
LABEL_239:
      *(_QWORD *)(a3 + 96) = v68;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v69, v101, &v99);
      goto LABEL_240;
    }
    v129 = (unsigned __int64)(unsigned int)v19 << *(_BYTE *)(v12 + 492);
    v21 = v129;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL), 0LL, 0);
    v83 = 1;
    v23 = *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL);
    v24 = v21 == v23;
    if ( v21 >= v23 )
    {
      goto LABEL_233;
    }
    if ( LOWORD(v110[1]) )
    {
      v24 = v21 == v23;
LABEL_233:
      if ( v24 && LOWORD(v110[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        v9 = v98;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17897;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_237;
    }
    NtfsQueryMftRecord(a1, v12, v110, v22, v103, 0LL, &v111);
    if ( (v111 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17927;
      v25 = *(_QWORD *)(a3 + 96) | 0x800LL;
      goto LABEL_42;
    }
    if ( (v111 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A7790, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17946;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      v26 = *(_QWORD *)(a2 + 112) | 8LL;
      goto LABEL_43;
    }
    if ( v103[0] != HIWORD(v110[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17963;
LABEL_48:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v26 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_43;
    }
    v27 = NtfsCreateFcb((_LIST_ENTRY *)a1, v12, 0LL, *(__int64 *)v110, 34, &v105);
    v125 = v27;
    v98 = v27;
    v81 = 1;
    v28 = *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL);
    if ( v27 == v28 || v27 == *(_QWORD *)(*(_QWORD *)(v12 + 56) + 176LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18004;
      v68 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      v69 = (__int64)v109;
      goto LABEL_239;
    }
    NtfsReleaseFcbEx(a1, v28, 0);
    v83 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v27, 0LL, 0);
    v79 = 1;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 28));
    ExReleasePushLockEx(v12 + 656, 0LL);
    v29 = 0;
    v81 = 0;
    v30 = 0;
    v117 = 0;
    v9 = v98;
    while ( v30 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v30 + 40) == v98 )
      {
        v82 = 1;
        goto LABEL_57;
      }
      v117 = ++v30;
    }
    v82 = 0;
LABEL_57:
    if ( a1 )
    {
      v31 = 0;
      v115 = 0;
      while ( v31 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v31 + 40) == v9 )
        {
          *(_QWORD *)(a1 + 8LL * v31 + 40) = 0LL;
        }
        v115 = ++v31;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v9 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v12, (unsigned int *)v110, 0LL, &Bcb, &v113, 0LL);
    v32 = *(_DWORD *)(v9 + 4);
    if ( (v32 & 1) != 0 || (v105 & 2) != 0 || (*((_BYTE *)v113 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18084;
      v25 = *(_QWORD *)(a3 + 96) | 0x4000LL;
LABEL_42:
      *(_QWORD *)(a3 + 96) = v25;
      v26 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_43:
      *(_QWORD *)(a2 + 112) = v26;
      v9 = v98;
      goto LABEL_237;
    }
    v33 = HIWORD(v110[1]);
    if ( *((_WORD *)v113 + 8) != HIWORD(v110[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18101;
      goto LABEL_48;
    }
    if ( (v32 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18115;
      v34 = *(_QWORD *)(a3 + 96) | 0x40000LL;
LABEL_70:
      *(_QWORD *)(a3 + 96) = v34;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v109, v101, &v99);
LABEL_240:
      v9 = v98;
      goto LABEL_241;
    }
    if ( (v32 & 4) != 0 && (v105 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C00A7790 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18131;
      v34 = *(_QWORD *)(a3 + 96) | 0x10000LL;
      goto LABEL_70;
    }
    if ( *(_QWORD *)v118 != v11 )
    {
      goto LABEL_156;
    }
    v35 = (PVOID *)v11;
    v128 = (PVOID *)v11;
    v94 = 0;
    LOBYTE(v33) = 0;
    v102 = v33;
    v95 = 0;
    v88 = 0;
    memset(v127, 0, 0x58uLL);
    while ( 1 )
    {
      v36 = (int *)(v9 + 8);
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v9,
              (int *)(v9 + 8),
              48LL,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v127) )
      {
        break;
      }
      v39 = 0;
      v90 = 0;
      v40 = (unsigned int *)v127[0];
      v107 = (unsigned int *)v127[0];
      v120 = v127[0];
      if ( *(_BYTE *)(v127[0] + 8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x145002E4715LL, v38, (_DWORD *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v107, (_LIST_ENTRY *)0x145002E4715LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E4715u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v9 + 8), v98, 3032853LL);
      }
      v41 = v127[0] + *(unsigned __int16 *)(v127[0] + 20);
      v122 = v41;
      v124 = v41;
      if ( *(_QWORD *)v41 == v11 )
      {
        v89 = 1;
        v90 = 1;
        goto LABEL_104;
      }
      if ( *(PVOID **)v41 == v35 )
      {
        v39 = v94;
        v90 = v94;
      }
      else
      {
        v76 = *(PVOID **)v41;
        v42 = NtfsTryOpenFcb(a1, *(__int64 *)v106, 13, &v87);
        v85 = v42;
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
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v42, 0x2E4785u);
            }
            NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3032965LL);
          }
          v40 = v107;
          v41 = v122;
        }
        else
        {
          v93 = 0;
          v43 = v87;
          if ( (*(_DWORD *)(v87 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v87, 0LL, 0LL);
            v43 = v87;
          }
          v39 = (*(_DWORD *)(v43 + 176) & 0x10000000) != 0;
          v24 = (*(_DWORD *)(v43 + 176) & 0x10000000) == 0;
          v90 = v39;
          if ( !v24 )
          {
            Scb = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v43, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v108 = Scb;
            NtfsAcquireSharedFcb(a1, Scb[7].FileSize.QuadPart, (__int64)Scb, 0);
            v45 = NtfsVerifyFileNameInIndex((_LIST_ENTRY *)a1, v9, (__int64)v107, (__int64)Scb);
            v46 = v84;
            if ( v45 )
            {
              v46 = 1;
            }
            v84 = v46;
            NtfsReleaseFcbEx(a1, Scb[7].FileSize.QuadPart, 0);
            v78 = 0;
            v43 = v87;
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v43 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v87 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v87 + 96) + 656LL, 0LL);
          NtfsTeardownStructures(a1, v87, 0LL, 0, &v93);
          if ( !v93 )
          {
            NtfsReleaseFcbEx(a1, v87, 0);
          }
          v87 = 0LL;
          v9 = v98;
          v40 = (unsigned int *)v120;
          v41 = v124;
        }
        v35 = *(PVOID **)v41;
        v128 = *(PVOID **)v41;
        v94 = v39;
      }
      if ( v39 )
      {
LABEL_104:
        if ( !v84 )
        {
          goto LABEL_109;
        }
        v47 = *(_BYTE *)(v41 + 65);
        v48 = (unsigned __int8)v102;
        if ( (v47 & 2) != 0 )
        {
          v48 = 1;
        }
        v102 = v48;
        v95 = v48;
        if ( (v47 & 1) != 0 )
        {
          v88 = 1;
        }
      }
      else
      {
LABEL_109:
        NtfsRepairDeleteAttribute(a1, v9, 0LL, (unsigned int **)v127, (int)v76, v40, a2, a3);
        NtfsCleanupAttributeContext(v49, v127);
        v50 = memset(v127, 0, 0x58uLL);
        v84 = 0;
        v88 = 0;
        LOBYTE(v50) = 0;
        v102 = (unsigned int)v50;
        v95 = 0;
      }
    }
    NtfsCleanupAttributeContext(v37, v127);
    v80 = 0;
    v51 = v102;
    if ( (_BYTE)v102 == v88 )
    {
      goto LABEL_154;
    }
    memset(v127, 0, 0x58uLL);
    do
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v9,
              v36,
              48LL,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v127) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && v85 != 294
          && v85
          && v85 - 298 > 1
          && v85 < 0xFFFFFFED
          && v85 != -1073741608
          && v85 != -1073741802
          && v85 != -1073741807
          && v85 + 2147483643 > 1
          && v85 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v85, 0x2E47E2u);
        }
        NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3033058LL);
      }
      v122 = v127[0];
      v120 = v127[0];
      v52 = v127[0] + *(unsigned __int16 *)(v127[0] + 20);
      v124 = v52;
    }
    while ( (!v51 || (*(_BYTE *)(v52 + 65) & 2) == 0) && (!v88 || (*(_BYTE *)(v52 + 65) & 1) == 0) );
    v53 = *(_QWORD *)v52;
    v113 = (PVOID)v127[1];
    v54 = v127[6] ? *(unsigned int *)(v127[4] + 16) : (unsigned int)*v36;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
      (LARGE_INTEGER)(v54 << *(_BYTE *)(*(_QWORD *)(v125 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
      (PVOID *)&v127[2]);
    LOBYTE(FileOffset) = 0;
    v55 = v122;
    NtfsRepairSetFileNameFlags(a1, v9, (LARGE_INTEGER *)v113, v122, (__int64)v127, (_DWORD *)a3, FileOffset);
    NtfsCleanupAttributeContext(v56, v127);
    v80 = 0;
    if ( v53 == v11 )
    {
LABEL_154:
      v29 = 0;
    }
    else
    {
      v96 = 0;
      v57 = NtfsTryOpenFcb(a1, *(__int64 *)v106, 12, &v87, v53);
      v85 = v57;
      if ( v57 == -1073741275 || v57 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v57 - 298) > 1
          && v57 != -1073741807
          && (unsigned int)(v57 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v57, 0x2E4813u);
        }
        NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3033107LL);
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v57, 0x2E481Du);
        }
        NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3033117LL);
      }
      v58 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v87, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v108 = v58;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v58, 0);
      NtfsVerifyAndFixFileNameInIndex((_LIST_ENTRY *)a1, v9, v55, (__int64)v58, a3, &v91);
      NtfsReleaseFcbEx(a1, v58[7].FileSize.QuadPart, 0);
      v29 = 0;
      v78 = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v87 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v87 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v87 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v87, 0LL, 0, &v96);
      if ( !v96 )
      {
        NtfsReleaseFcbEx(a1, v87, 0);
      }
      v87 = 0LL;
      v9 = v98;
    }
    v12 = *(_QWORD *)v106;
LABEL_156:
    if ( v100 || v89 )
    {
      memset(v127, 0, 0x58uLL);
      v80 = 1;
      v97 = 0;
      while ( NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v9,
                (int *)(v9 + 8),
                48LL,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v127) )
      {
        v61 = v127[0];
        v120 = v127[0];
        v113 = (PVOID)v127[1];
        if ( *(_BYTE *)(v127[0] + 8) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x112002E487ELL, 0LL, (_DWORD *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v61, (_LIST_ENTRY *)0x112002E487ELL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E487Eu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v9 + 8), v98, 3033214LL);
        }
        v62 = *(unsigned __int16 *)(v127[0] + 20);
        v124 = v127[0] + v62;
        if ( *(_QWORD *)(v127[0] + v62) == *(_QWORD *)v118 )
        {
          if ( v89 )
          {
            LODWORD(v107) = LODWORD(v127[0]) - LODWORD(v127[1]);
            v102 = v62;
            if ( v127[6] )
            {
              v63 = *(unsigned int *)(v127[4] + 16);
            }
            else
            {
              v63 = *(unsigned int *)(v9 + 8);
            }
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v63 << *(_BYTE *)(*(_QWORD *)(v125 + 96) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)&v127[2]);
            v64 = (unsigned int)v107;
            v65 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v106 + 48LL),
                    (void *)v127[2],
                    7,
                    (unsigned __int64 *)v114,
                    8,
                    7,
                    (unsigned __int64 *)v118,
                    8,
                    v129,
                    (__int16)v107,
                    v102,
                    *(_DWORD *)(*(_QWORD *)v106 + 360LL));
            *((LARGE_INTEGER *)v113 + 1) = v65;
            NtfsRestartChangeValue((__int64)v113, v64, v102, v114, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( !v87 )
          {
            v66 = NtfsTryOpenFcb(a1, *(__int64 *)v106, 12, &v87, *(_QWORD *)v114);
            v85 = v66;
            if ( v66 == -1073741275 || v66 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E48C0u);
              }
              NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033280LL);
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
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v66, 0x2E48CAu);
              }
              NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3033290LL);
            }
            v108 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v87, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          }
          v67 = v108;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v108, 0);
          NtfsVerifyAndFixFileNameInIndex((_LIST_ENTRY *)a1, v9, v61, (__int64)v67, a3, &v91);
          NtfsReleaseFcbEx(a1, v67[7].FileSize.QuadPart, 0);
          v78 = 0;
          v29 = 1;
          v97 = 1;
          if ( v91 )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            NtfsRepairDeferRedirectFRNArray((__int64)v109, v101, &v99);
            goto LABEL_241;
          }
        }
        else
        {
          v29 = 1;
          v97 = 1;
        }
      }
      if ( v29 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        }
LABEL_161:
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_237;
      }
      *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v109, v101, &v99);
    }
    else
    {
      if ( v84 )
      {
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        }
        goto LABEL_161;
      }
      if ( !v87 )
      {
        v59 = NtfsTryOpenFcb(a1, v12, 12, &v87, *(_QWORD *)v114);
        v86 = v59;
        if ( v59 == -1073741275 || v59 == -1073741807 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E496Cu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033452LL);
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
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v59, 0x2E4976u);
          }
          NtfsRaiseStatusInternal(a1, v86, 0LL, 0LL, 3033462LL);
        }
        if ( (*(_DWORD *)(v87 + 176) & 0x10000000) == 0 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E497Fu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3033471LL);
        }
        v108 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, v87, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v108, 0);
      v78 = 1;
      v60 = NtfsRepairRecoverOrphanFile((_LIST_ENTRY *)a1, v9, v108, v123, a3, a2);
      v85 = v60;
      if ( v60 == 1073743879 )
      {
        NtfsRepairDeferRedirectFRNArray((__int64)v109, v101, &v99);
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v60, 0x2E49ADu);
        }
        NtfsRaiseStatusInternal(a1, v85, 0LL, 0LL, 3033517LL);
      }
      NtfsReleaseFcbEx(a1, v108[7].FileSize.QuadPart, 0);
      v78 = 0;
LABEL_237:
      --*v121;
    }
LABEL_241:
    if ( v78 )
    {
      NtfsReleaseFcbEx(a1, v108[7].FileSize.QuadPart, 0);
      v78 = 0;
    }
    if ( v87 )
    {
      v133 = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v87 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v87 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v87 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v87, 0LL, 0, &v133);
      if ( !v133 )
      {
        NtfsReleaseFcbEx(a1, v87, 0);
      }
      v87 = 0LL;
      v9 = v98;
    }
    if ( v9 )
    {
      if ( v81 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v9 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v81 = 0;
        v9 = v98;
      }
      if ( v79 )
      {
        if ( v82 )
        {
          v70 = 0;
          v116 = 0;
          while ( v70 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v70 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v116 = ++v70;
          }
          v71 = 0;
          v104 = 0;
          while ( v71 < 2 )
          {
            v72 = *(_QWORD *)(a1 + 8LL * v71 + 40);
            if ( !v72 || v72 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v71 + 40) = v9;
              break;
            }
            v104 = ++v71;
          }
          v82 = 0;
        }
        v73 = *(_DWORD *)(v9 + 8);
        if ( (!v73 || v73 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v79 = 0;
        }
      }
      if ( v79 && (v105 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v134 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v134);
        v74 = v79;
        if ( v134 )
        {
          v74 = 0;
        }
        v79 = v74;
      }
      if ( v79 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v79 = 0;
      }
    }
    v75 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v80 )
    {
      NtfsCleanupAttributeContext((__int64)v75, v127);
      v80 = 0;
    }
    v12 = *(_QWORD *)v106;
    if ( v83 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 48LL) + 176LL), 0);
      v83 = 0;
    }
  }
  if ( v16 )
  {
    NtfsReduceFRNArray(v132, (__int64)v109, v112, v16);
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    *v121 = v112;
  }
}
