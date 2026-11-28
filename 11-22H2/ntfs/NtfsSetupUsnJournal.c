/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C01B78D0
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C01A3CC0 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C006A61C (NtfsAdvanceUsnJournal.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00D6A00 (NtfsIsNoSpaceForReserve.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C0164314 (NtfsAddSparseAllocation.c)
 *     NtfsCleanupExceptionFilter @ 0x1C020CD50 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02756F8 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(_DWORD *a1, __int64 a2, _DWORD *a3, int a4, int a5, __m128i *a6)
{
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r9
  unsigned __int64 v14; // rdx
  char *v15; // r10
  char v16; // cl
  _QWORD *v17; // r8
  unsigned int v18; // r8d
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rdx
  int v23; // r8d
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  signed __int64 v34; // rcx
  signed __int64 v35; // rdx
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  signed __int64 v38; // rax
  __int64 v39; // r14
  __int64 *v40; // r12
  __int64 v41; // rcx
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rcx
  int v44; // ebx
  __m128i *v45; // rax
  __m128i v46; // xmm1
  signed __int64 v47; // xmm1_8
  signed __int64 v48; // rax
  __int16 v49; // ax
  int v50; // ebx
  int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 v60; // rcx
  unsigned int *v61; // r10
  unsigned int v62; // r9d
  unsigned int v63; // ebx
  __int64 v64; // r8
  _DWORD *inserted; // rax
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  unsigned int v68; // ebx
  int v69; // ebx
  unsigned int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rbx
  __int64 v73; // rbx
  int v74; // r9d
  int v75; // ebx
  __m128i *v76; // r13
  _DWORD *v77; // rcx
  __int64 v78; // rbx
  int v79; // r9d
  __int64 v80; // rcx
  __int64 v81; // rax
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  struct _ERESOURCE *v84; // rcx
  unsigned int v85; // eax
  int v86; // edx
  __int64 v87; // rdx
  signed __int64 v88; // rcx
  signed __int64 v89; // rdx
  signed __int64 v90; // rax
  signed __int64 v91; // rdx
  signed __int64 v92; // rax
  __int16 *Scb; // rbx
  const UNICODE_STRING *v94; // r12
  unsigned int v95; // r8d
  __int64 v96; // rdx
  char v97; // al
  __int64 v98; // r9
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // r8
  __int64 v104; // r9
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // r8
  signed __int64 v108; // rcx
  signed __int64 v109; // rdx
  signed __int64 v110; // rax
  signed __int64 v111; // rdx
  signed __int64 v112; // rax
  __int64 v113; // rdx
  signed __int64 v114; // rcx
  signed __int64 v115; // rdx
  signed __int64 v116; // rax
  signed __int64 v117; // rdx
  signed __int64 v118; // rax
  __int64 v119; // rax
  unsigned __int64 v120; // rcx
  unsigned int v121; // eax
  __int64 v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rcx
  PVOID v125; // rax
  PVOID v126; // rcx
  __m128i *v127; // rax
  __int64 v128; // rax
  __int64 v129; // r8
  __int64 v130; // rdx
  __int64 v131; // r9
  __int64 v132; // r8
  signed __int64 v133; // rcx
  signed __int64 v134; // rdx
  signed __int64 v135; // rax
  signed __int64 v136; // rdx
  signed __int64 v137; // rax
  __int64 v138; // rdx
  signed __int64 v139; // rcx
  signed __int64 v140; // rdx
  signed __int64 v141; // rax
  signed __int64 v142; // rdx
  signed __int64 v143; // rax
  int v144; // edx
  int v145; // edx
  __int64 v146; // r8
  bool v147; // zf
  int v148; // ecx
  __int64 v149; // rdx
  bool v150; // zf
  PVOID TableContext; // [rsp+20h] [rbp-398h]
  PVOID *Buffer; // [rsp+28h] [rbp-390h]
  PVOID *v153; // [rsp+38h] [rbp-380h]
  char v154; // [rsp+50h] [rbp-368h] BYREF
  char v155; // [rsp+51h] [rbp-367h]
  unsigned int v156; // [rsp+54h] [rbp-364h] BYREF
  char v157; // [rsp+58h] [rbp-360h]
  char v158; // [rsp+59h] [rbp-35Fh]
  BOOLEAN NewElement; // [rsp+5Ah] [rbp-35Eh] BYREF
  char v160; // [rsp+5Bh] [rbp-35Dh]
  __int64 v161; // [rsp+60h] [rbp-358h] BYREF
  int v162; // [rsp+68h] [rbp-350h]
  char v163; // [rsp+6Ch] [rbp-34Ch]
  PVOID Src; // [rsp+70h] [rbp-348h] BYREF
  PVOID v165; // [rsp+78h] [rbp-340h] BYREF
  char v166; // [rsp+80h] [rbp-338h]
  __int64 v167; // [rsp+88h] [rbp-330h]
  __int64 v168; // [rsp+90h] [rbp-328h] BYREF
  _BYTE *v169; // [rsp+98h] [rbp-320h]
  int v170; // [rsp+A0h] [rbp-318h]
  PVOID v171[2]; // [rsp+A8h] [rbp-310h] BYREF
  __int64 v172; // [rsp+B8h] [rbp-300h]
  ULONG Length[2]; // [rsp+C0h] [rbp-2F8h] BYREF
  _DWORD *v174; // [rsp+C8h] [rbp-2F0h]
  _DWORD *v175; // [rsp+D0h] [rbp-2E8h]
  __int128 *v176; // [rsp+D8h] [rbp-2E0h]
  int v177[2]; // [rsp+E0h] [rbp-2D8h] BYREF
  _DWORD *v178; // [rsp+E8h] [rbp-2D0h]
  __m128i *v179; // [rsp+F0h] [rbp-2C8h]
  __int64 *v180; // [rsp+F8h] [rbp-2C0h]
  __m128i *v181; // [rsp+100h] [rbp-2B8h] BYREF
  unsigned __int64 v182; // [rsp+108h] [rbp-2B0h]
  unsigned int *v183; // [rsp+110h] [rbp-2A8h]
  int i; // [rsp+118h] [rbp-2A0h]
  int v185; // [rsp+11Ch] [rbp-29Ch]
  __int64 v186; // [rsp+120h] [rbp-298h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+128h] [rbp-290h] BYREF
  __int64 v188; // [rsp+130h] [rbp-288h]
  __int64 v189; // [rsp+138h] [rbp-280h] BYREF
  LARGE_INTEGER v190; // [rsp+140h] [rbp-278h]
  __int128 v191; // [rsp+148h] [rbp-270h]
  PVOID Bcb; // [rsp+158h] [rbp-260h] BYREF
  __int64 v193; // [rsp+160h] [rbp-258h] BYREF
  __int64 v194; // [rsp+168h] [rbp-250h]
  PVOID v195[2]; // [rsp+170h] [rbp-248h] BYREF
  _DWORD *v196; // [rsp+180h] [rbp-238h]
  __m128i *v197; // [rsp+188h] [rbp-230h]
  __int64 *v198; // [rsp+190h] [rbp-228h]
  int v199[24]; // [rsp+1A0h] [rbp-218h] BYREF
  __int64 j; // [rsp+200h] [rbp-1B8h]
  _DWORD *v201; // [rsp+208h] [rbp-1B0h]
  __int64 v202; // [rsp+210h] [rbp-1A8h]
  __int64 v203; // [rsp+218h] [rbp-1A0h]
  __int64 *v204; // [rsp+220h] [rbp-198h]
  unsigned int *v205; // [rsp+228h] [rbp-190h]
  unsigned __int64 v206; // [rsp+230h] [rbp-188h]
  _DWORD *v207; // [rsp+238h] [rbp-180h]
  _QWORD v208[12]; // [rsp+250h] [rbp-168h] BYREF
  __m128i v209; // [rsp+2B0h] [rbp-108h] BYREF
  __m128i v210; // [rsp+2C0h] [rbp-F8h]
  __int128 v211; // [rsp+2D0h] [rbp-E8h] BYREF
  __int128 v212; // [rsp+2E0h] [rbp-D8h]
  _QWORD v213[2]; // [rsp+2F0h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+300h] [rbp-B8h] BYREF

  v174 = a3;
  v175 = a1;
  v188 = a2;
  v195[1] = a3;
  v179 = a6;
  memset(&Table, 0, sizeof(Table));
  v161 = 0LL;
  Src = 0LL;
  v157 = 0;
  v190.QuadPart = 0LL;
  v191 = 0LL;
  v168 = 0LL;
  v186 = 0LL;
  v181 = 0LL;
  v211 = 0LL;
  v212 = 0LL;
  v189 = 0LL;
  v165 = 0LL;
  v171[0] = 0LL;
  v154 = 0;
  v163 = 0;
  v160 = 1;
  NewElement = 0;
  v194 = 0LL;
  v156 = 0;
  *(_QWORD *)Length = 0LL;
  v182 = 0LL;
  v196 = (_DWORD *)(a2 + 4);
  v205 = (unsigned int *)(a2 + 4);
  v9 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v162 = v9;
  v185 = v9;
  v155 = 0;
  NtOfsCreateAttributeEx(
    (__int64)a1,
    (__int64)a3,
    (const UNICODE_STRING *)&JournalStreamName,
    0x80u,
    (v9 != 0) + 1,
    1,
    &v161);
  v10 = v161;
  *(_DWORD *)(v161 + 496) |= 1u;
  memset(v208, 0, 0x58uLL);
  memset(v199, 0, 0x58uLL);
  Bcb = 0LL;
  v11 = v179->m128i_i64[0];
  v209 = *v179;
  v210 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v158 = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v158 = 0;
  v167 = *(_QWORD *)(v10 + 560);
  v197 = (__m128i *)(a2 + 1896);
  v211 = *(_OWORD *)(a2 + 1896);
  v212 = *(_OWORD *)(a2 + 1912);
  v176 = &v211;
  if ( (*(_DWORD *)(v10 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v10, 0LL);
  if ( (*(_DWORD *)(v10 + 192) & 8) != 0 && !v9 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v10 + 176),
            (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
            *(_DWORD *)(v10 + 248),
            (PCUNICODE_STRING)(v10 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v199)
      && (*(_DWORD *)(v10 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        2820982,
        v79,
        *(_QWORD *)(v10 + 176) + 8LL,
        *(_QWORD *)(v10 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0B76LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B0B76u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v161 + 176) + 8, *(_QWORD *)(v161 + 176), 2820982LL);
    }
    NtfsConvertToNonresident((__int64)a1, (__int64)a3, *(__int64 *)v199, 1, v199);
    NtfsCleanupAttributeContext(v80, v199);
    memset(v199, 0, 0x58uLL);
  }
  v12 = 1;
  if ( (*v196 & 0x400000) == 0 )
    v12 = a5;
  v178 = a3 + 2;
  v201 = a3 + 2;
  v166 = NtfsLookupInFileRecord(
           (__int64)a1,
           (__int64)a3,
           a3 + 2,
           0x80u,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v199);
  if ( !v166 || v12 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v209, *(_QWORD *)(v10 + 32), &v154);
    goto LABEL_20;
  }
  if ( *(_BYTE *)(*(_QWORD *)v199 + 8LL) )
  {
    v156 = *(_DWORD *)(*(_QWORD *)v199 + 48LL);
    v154 = 1;
  }
  else
  {
    v156 = *(_DWORD *)(*(_QWORD *)v199 + 16LL);
  }
  NtfsMapAttributeValue((__int64)a1, (int)a3, &v181, &v156, &v165, v199);
  if ( v156 == 16 )
  {
    v210 = (__m128i)MEMORY[0xFFFFF78000000014];
    v154 = 1;
    v10 = v161;
    if ( !a4 )
      v209 = *v181;
  }
  else if ( v156 == 32 )
  {
    if ( a4 )
      v154 = 1;
    else
      v209 = *v181;
    v210 = v181[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v209, *(_QWORD *)(v10 + 32), &v154);
  }
  if ( *(_QWORD *)&v199[4] )
  {
    if ( !v165 )
      goto LABEL_20;
    CcUnpinData(v165);
  }
  else
  {
    *(_QWORD *)&v199[4] = v165;
  }
  v165 = 0LL;
LABEL_20:
  if ( !v154 )
  {
    v13 = *(_QWORD *)(v10 + 24);
    if ( v13 )
    {
      if ( v210.m128i_i64[1] != v13 )
      {
        v193 = 0LL;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                 (__int64)a1,
                                 v10,
                                 0,
                                 (v13 - 1) >> *(_BYTE *)(a2 + 488),
                                 &v193,
                                 &v186,
                                 0LL,
                                 0LL)
          || v193 == -1 )
        {
          NtfsAdvanceUsnJournal(a2, (__int64)&v209, *(_QWORD *)(v10 + 24), &v154);
        }
      }
    }
  }
  v14 = v209.m128i_i64[0];
  if ( v209.m128i_i64[0] < (unsigned __int64)v211 || v158 )
  {
    v14 = v211;
    v209.m128i_i64[0] = v211;
    v81 = v209.m128i_i64[1];
    if ( !v209.m128i_i64[1] )
      v81 = *((_QWORD *)&v211 + 1);
    v209.m128i_i64[1] = v81;
  }
  v15 = (char *)(a2 + 488);
  if ( a4 )
  {
    v169 = (_BYTE *)(a2 + 488);
    if ( (dword_1C00A81B8 & 0x2000000) != 0
      || (v16 = *v15, v17 = (_QWORD *)(a2 + 296), *(_QWORD *)(a2 + 296) << *v15 <= 0x40000000uLL) )
    {
      v182 = 0x100000LL;
      v14 = 0LL;
      v209.m128i_i64[0] = 0LL;
      v17 = (_QWORD *)(a2 + 296);
      goto LABEL_30;
    }
  }
  else
  {
    v16 = *v15;
    v17 = (_QWORD *)(a2 + 296);
  }
  v169 = (_BYTE *)(a2 + 488);
  if ( v158 )
  {
    v82 = *v17 << v16;
    v169 = (_BYTE *)(a2 + 488);
    if ( v82 > 0x400000000LL )
      v182 = 0x2000000LL;
    else
      v182 = (-(__int64)(v82 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_30:
  v203 = a2 + 488;
  if ( v182 > v14 )
  {
    v14 = v182;
    v209.m128i_i64[0] = v182;
    v209.m128i_i64[1] = v182 >> 2;
  }
  if ( v14 > *v17 << *v15 >> 1 )
    v14 = *v17 << *v15 >> 1;
  v209.m128i_i64[0] = v14;
  if ( v14 > 0x100000000LL )
    v14 = 0x100000000LL;
  v209.m128i_i64[0] = v14;
  if ( v14 < 0x100000 )
    v14 = 0x100000LL;
  v209.m128i_i64[0] = v14;
  v18 = *(_DWORD *)(a2 + 356);
  v19 = 4 * v18;
  if ( v14 < v19 )
    v14 = 4 * v18;
  v209.m128i_i64[0] = v14 & 0x1FFFC0000LL;
  v183 = (unsigned int *)(a2 + 480);
  v20 = *(int *)(a2 + 484) & ((v14 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v209.m128i_i64[0] = v20;
  v21 = v209.m128i_u64[1];
  if ( v209.m128i_i64[1] < *((_QWORD *)&v211 + 1) )
    v21 = *((_QWORD *)&v211 + 1);
  v209.m128i_i64[1] = v21;
  v22 = v18;
  if ( v18 < 0x40000 )
    v22 = 0x40000LL;
  v206 = v22;
  if ( v21 >= v22 )
  {
    v19 = v20 >> 2;
    v22 = v21;
    if ( v21 > v20 >> 2 )
      v22 = v20 >> 2;
  }
  v209.m128i_i64[1] = v22;
  if ( v18 < 0x40000 )
    v18 = 0x40000;
  v23 = -v18;
  v24 = (unsigned int)v22 & v23;
  v209.m128i_i64[1] = v24;
  if ( __PAIR128__(v24, v20) != v211 )
    v154 = 1;
  v25 = v20 + 2 * v24;
  if ( v162 )
  {
    v26 = 0LL;
  }
  else
  {
    v19 = *(_QWORD *)(v10 + 456);
    if ( v25 < v19 )
    {
      v26 = (unsigned int)v22 & v23;
      v172 = v26;
      goto LABEL_55;
    }
    v26 = v25 - v19;
  }
  v172 = v26;
LABEL_55:
  NtfsAcquireResourceExclusive(v19, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v155 = 1;
  if ( v26 > v167
    && NtfsIsNoSpaceForReserve(
         (__int64)a1,
         *(_QWORD *)(a2 + 328) + ((v26 + *v183 - v167) >> *v169),
         *(_QWORD *)(a2 + 304)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v83 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v83 == 1794 )
        v84 = (struct _ERESOURCE *)(*(_QWORD *)(v83 + 104) + 64LL);
      else
        v84 = *(struct _ERESOURCE **)(v83 + 8);
      ExReleaseResourceLite(v84);
      v155 = 0;
      NtfsAllocateDiskFullContext((__int64)a1, v26 - v167);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x2B0D15u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821397LL);
    }
    v156 = 0x2000;
    v85 = *(_DWORD *)(a2 + 356);
    v86 = 0x2000;
    if ( v85 > 0x2000 )
    {
      v156 = *(_DWORD *)(a2 + 356);
      v86 = v85;
    }
    v210.m128i_i64[1] = -v86 & (*(_QWORD *)(v10 + 32) + v86 - 1);
    v210.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v154 = 1;
    v163 = 1;
    v26 = v172;
  }
  v27 = *v183;
  v28 = (v27 + v167) >> *v169;
  v29 = (v27 + v26) >> *v169;
  v30 = v29 - v28;
  v31 = (__int64 *)(a2 + 328);
  v198 = (__int64 *)(a2 + 328);
  v32 = *(_QWORD *)(a2 + 328);
  if ( v29 - v28 <= 0 )
  {
    v87 = v32 - (v28 - v29);
    *v31 = v87;
    if ( v87 < *(_QWORD *)(a2 + 8392) )
      *(_QWORD *)(a2 + 8392) = v87;
    v88 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v87 >> 8) - v87;
    if ( v88 <= 0 )
      v88 = 0LL;
    do
    {
      v89 = *(_QWORD *)(a2 + 8424);
      v90 = v89;
      if ( v88 < v89 )
        v90 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v88, v89);
    }
    while ( v90 != v89 );
    do
    {
      v91 = *(_QWORD *)(a2 + 8432);
      v92 = v91;
      if ( v88 > v91 )
        v92 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v88, v91);
    }
    while ( v92 != v91 );
  }
  else
  {
    v33 = v32 + v30;
    *v31 = v32 + v30;
    if ( v32 + v30 > *(_QWORD *)(a2 + 8400) )
      *(_QWORD *)(a2 + 8400) = v33;
    v34 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v33 >> 8) - v33;
    if ( v34 <= 0 )
      v34 = 0LL;
    do
    {
      v35 = *(_QWORD *)(a2 + 8424);
      v36 = v35;
      if ( v34 < v35 )
        v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v34, v35);
    }
    while ( v36 != v35 );
    do
    {
      v37 = *(_QWORD *)(a2 + 8432);
      v38 = v37;
      if ( v34 > v37 )
        v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v34, v37);
    }
    while ( v38 != v37 );
  }
  v39 = v161;
  v40 = (__int64 *)(v161 + 560);
  v180 = (__int64 *)(v161 + 560);
  *(_QWORD *)(v161 + 560) = v172;
  *(_DWORD *)(v39 + 496) |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v41 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v41 == 1794 )
    v42 = (struct _ERESOURCE *)(*(_QWORD *)(v41 + 104) + 64LL);
  else
    v42 = *(struct _ERESOURCE **)(v41 + 8);
  ExReleaseResourceLite(v42);
  v155 = 0;
  v44 = v162;
  if ( v154 && !v162 )
  {
    if ( v166 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v199 + 8LL) )
      {
        Scb = NtfsCreateScb((__int64)a1, (__int64)v174, 128, (const UNICODE_STRING *)_Max, 0, 0LL, 0LL);
        v94 = (const UNICODE_STRING *)(Scb + 128);
        do
        {
          NtfsDeleteAttributeRecord((__int64)a1, (__int64)v174, 7, (__int64)v199);
          v95 = *((_DWORD *)Scb + 62);
          v96 = *((_QWORD *)Scb + 22);
          if ( *(_QWORD *)&v199[10] )
          {
            LODWORD(v153) = 0;
            v97 = NtfsLookupExternalAttribute((__int64)a1, v96, v95, v94, 0LL, 0, 0LL, (size_t)v153, (__int64)v199);
          }
          else
          {
            v97 = NtfsLookupInFileRecord((__int64)a1, v96, 0LL, v95, v94, 0LL, 0, 0LL, 0, (unsigned __int64)v199);
          }
        }
        while ( v97 );
        v40 = v180;
        v44 = v162;
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, (__int64)v174, v162 + 7, (__int64)v199);
      }
    }
    NtfsCleanupAttributeContext(v43, v199);
    memset(v199, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(v39 + 176),
      0x80u,
      (const UNICODE_STRING *)_Max,
      &v209,
      0x20u,
      0,
      0LL,
      1,
      (unsigned int **)v199);
  }
  if ( v163 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v76 = (__m128i *)v176;
    goto LABEL_154;
  }
  v45 = v197;
  *v197 = v209;
  v46 = v210;
  v45[1] = v210;
  v47 = _mm_srli_si128(v46, 8).m128i_u64[0];
  v48 = v47;
  v210.m128i_i64[1] = v47;
  if ( v47 >= *(_QWORD *)(v39 + 32) && !v44 )
  {
    v98 = *(_QWORD *)(v39 + 24);
    if ( v47 > v98 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v39, v98, v47 - v98);
      v48 = v210.m128i_i64[1];
    }
    *(_QWORD *)(v39 + 448) = v48;
    *(_QWORD *)(v39 + 32) = v210.m128i_i64[1];
    *(_QWORD *)(v39 + 40) = v210.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v39, 0LL, 1, 1, 0);
    NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)v39, 0LL, (v210.m128i_i64[1] >> *v169) - 1, 1u, 0);
    v43 = v209.m128i_i64[1];
    v99 = v209.m128i_i64[0] + 2 * v209.m128i_i64[1];
    v100 = *(_QWORD *)(v39 + 456);
    if ( v99 < v100 )
    {
      v101 = v209.m128i_i64[1];
      v172 = v209.m128i_i64[1];
    }
    else
    {
      v101 = v99 - v100;
      v172 = v101;
    }
    if ( *v40 != v101 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 184) + 720LL));
      v102 = *v183;
      v103 = (v102 + *v40) >> *v169;
      v104 = (v102 + v101) >> *v169;
      v105 = v104 - v103;
      v106 = *v198;
      if ( v104 - v103 <= 0 )
      {
        v113 = v106 - (v103 - v104);
        *v198 = v113;
        if ( v113 < *(_QWORD *)(a2 + 8392) )
          *(_QWORD *)(a2 + 8392) = v113;
        v114 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v113 >> 8) - v113;
        if ( v114 <= 0 )
          v114 = 0LL;
        do
        {
          v115 = *(_QWORD *)(a2 + 8424);
          v116 = v115;
          if ( v114 < v115 )
            v116 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v114, v115);
        }
        while ( v116 != v115 );
        do
        {
          v117 = *(_QWORD *)(a2 + 8432);
          v118 = v117;
          if ( v114 > v117 )
            v118 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v114, v117);
        }
        while ( v118 != v117 );
      }
      else
      {
        v107 = v106 + v105;
        *v198 = v106 + v105;
        if ( v106 + v105 > *(_QWORD *)(a2 + 8400) )
          *(_QWORD *)(a2 + 8400) = v107;
        v108 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v107 >> 8) - v107;
        if ( v108 <= 0 )
          v108 = 0LL;
        do
        {
          v109 = *(_QWORD *)(a2 + 8424);
          v110 = v109;
          if ( v108 < v109 )
            v110 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v108, v109);
        }
        while ( v110 != v109 );
        do
        {
          v111 = *(_QWORD *)(a2 + 8432);
          v112 = v111;
          if ( v108 > v111 )
            v112 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v108, v111);
        }
        while ( v112 != v111 );
      }
      *v40 = v172;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 184) + 720LL));
      v39 = v161;
    }
  }
  v49 = *(_WORD *)(v39 + 444);
  v50 = v162;
  if ( v49 >= 0 && !v162 )
  {
    NtfsChangeAttributeCompression(a1, v39, a2, 0LL, v49 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v39 + 176), 0LL, *(_QWORD *)(a2 + 96));
    v176 = 0LL;
    v167 = *v180;
  }
  if ( !v50 )
  {
    v51 = (int)v174;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            (__int64)v174,
            v178,
            0x80u,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v208) )
    {
LABEL_81:
      v50 = v162;
      goto LABEL_82;
    }
    NtfsMapAttributeValue((__int64)a1, v51, &v189, &v156, v171, v208);
    if ( v156 >= 0x20 )
    {
      v43 = 18762LL;
      if ( *(_WORD *)v189 == 18762 && *(_WORD *)(v189 + 2) && (*(_DWORD *)(v189 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8112), 1u);
        v119 = v189;
        v120 = *(_QWORD *)(v189 + 16);
        *(_QWORD *)(a2 + 8096) = v120;
        *(_QWORD *)(a2 + 8104) = *(_QWORD *)(v119 + 8);
        v121 = 0x4000;
        if ( v120 >= 0x4000 )
        {
          v122 = 0x100000000LL;
          if ( v120 <= 0x100000000LL )
          {
            for ( i = 0x4000; ; i = v121 )
            {
              v122 = v121;
              if ( v121 >= v120 )
                break;
              v121 *= 4;
            }
          }
          *(_QWORD *)(a2 + 8096) = v122;
        }
        else
        {
          *(_QWORD *)(a2 + 8096) = 0x4000LL;
        }
        if ( *(__int64 *)(a2 + 8104) < 0x100000 )
          *(_QWORD *)(a2 + 8104) = 0x100000LL;
        *(_DWORD *)(a2 + 8088) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 8112));
      }
    }
    if ( v208[2] )
    {
      v43 = (__int64)v171[0];
      if ( !v171[0] )
        goto LABEL_81;
      CcUnpinData(v171[0]);
    }
    else
    {
      v208[2] = v171[0];
    }
    v171[0] = 0LL;
    goto LABEL_81;
  }
LABEL_82:
  NtfsCleanupAttributeContext(v43, v208);
  v204 = (__int64 *)(a2 + 40);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v78 = *(_QWORD *)(v39 + 560);
    v167 = v78;
    v76 = 0LL;
    v176 = 0LL;
    goto LABEL_274;
  }
  *(_DWORD *)(*(_QWORD *)(v39 + 176) + 4LL) |= 0x8000u;
  if ( !v50 )
  {
    RtlInitializeGenericTableAvl(
      &Table,
      NtfsUsnTableCompare,
      NtfsUsnTableAllocate,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      0LL);
    v157 = 1;
  }
  NtfsPreloadAllocationInternal((__int64)a1, v39, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( *(_QWORD *)(v39 + 24) )
  {
    v53 = 0LL;
    for ( j = 0LL; ; j = v53 )
    {
      Buffer = (PVOID *)&v186;
      if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v39, 0, v53, Length) )
        break;
      v53 += v186;
      if ( v53 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v123 = *(_QWORD *)(v39 + 32);
LABEL_266:
        *(_QWORD *)(a2 + 1928) = v123;
        break;
      }
      v124 = (v186 << *v169) + *(_QWORD *)(a2 + 1928);
      *(_QWORD *)(a2 + 1928) = v124;
      v123 = *(_QWORD *)(v39 + 32);
      if ( v124 >= v123 )
        goto LABEL_266;
    }
  }
  v180 = (__int64 *)(a2 + 1928);
  v54 = *(_QWORD *)(a2 + 1928);
  v55 = v210.m128i_i64[1];
  if ( v54 < v210.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1928) = v210.m128i_i64[1];
    v54 = v55;
  }
  v56 = *(_QWORD *)(a2 + 1936);
  v168 = v56;
  if ( v56 < v54 )
    v56 = v54;
  v168 = v56;
  if ( !*(_QWORD *)(*(_QWORD *)(v39 + 280) + 16LL) )
  {
    v57 = v54 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1952) = v57;
    if ( v57 )
      *(_QWORD *)(a2 + 1952) = v57 - 0x400000;
    NtfsCreateInternalAttributeStream((__int64)a1, v39, 1, 0, 0LL, 0LL);
    v56 = v168;
  }
  while ( 1 )
  {
    v58 = *(_QWORD *)(v39 + 32);
    if ( v56 >= v58 || v162 )
      break;
    FileOffset.QuadPart = 0LL;
    v59 = v58 - v56;
    *(_QWORD *)Length = v59;
    if ( v59 > 0x40000 - ((unsigned int)v56 & 0x3FFFF) )
      v59 = 0x40000 - ((unsigned int)v56 & 0x3FFFF);
    *(_QWORD *)Length = v59;
    FileOffset.QuadPart = v56 - *(_QWORD *)(a2 + 1952);
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(v39 + 272), FileOffset.QuadPart, v59);
    CcMapData(*(PFILE_OBJECT *)(v39 + 272), &FileOffset, Length[0], 1u, &Bcb, &Src);
    v190 = FileOffset;
    v60 = *(_QWORD *)Length;
    LODWORD(v191) = Length[0];
    v61 = (unsigned int *)Src;
    *((_QWORD *)&v191 + 1) = Src;
    v56 = v168;
    while ( v60 )
    {
      v62 = 4096 - (v56 & 0xFFF);
      v63 = v62;
      v156 = v62;
      if ( v62 >= 0x3E && (v64 = *v61, (_DWORD)v64) )
      {
        v63 = *v61;
        v156 = *v61;
        if ( (v64 & 7) != 0 || v64 > v60 || (unsigned int)v64 > v62 || v56 != *((_QWORD *)v61 + 3) )
        {
          v63 = 4096 - (v56 & 0xFFF);
          v156 = v63;
          if ( v62 > v60 )
          {
            v63 = v60;
            v156 = v60;
          }
        }
        else if ( (unsigned __int16)(*((_WORD *)v61 + 2) - 1) <= 1u )
        {
          if ( (v61[10] & 0x80000000) != 0 )
          {
            RtlDeleteElementGenericTableAvl(&Table, v61);
          }
          else
          {
            inserted = RtlInsertElementGenericTableAvl(&Table, v61, v64, &NewElement);
            v207 = inserted;
            if ( !NewElement )
            {
              if ( *inserted == *(_DWORD *)Src )
              {
                memmove(inserted, Src, *(unsigned int *)Src);
              }
              else
              {
                RtlDeleteElementGenericTableAvl(&Table, Src);
                RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
              }
            }
          }
          v61 = (unsigned int *)Src;
          v194 = *((_QWORD *)Src + 4);
          v56 = v168;
          v60 = *(_QWORD *)Length;
        }
      }
      else if ( v62 > v60 || !v62 )
      {
        v156 = 4096 - (v56 & 0xFFF);
        if ( v62 > v60 )
          v63 = v60;
        v156 = v63;
      }
      v56 += v63;
      v168 = v56;
      v60 -= v63;
      *(_QWORD *)Length = v60;
      v61 = (unsigned int *)((char *)v61 + v63);
      Src = v61;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v56 = v168;
    }
  }
  v156 = 0;
  if ( v157 )
    v66 = RtlEnumerateGenericTableAvl(&Table, 1u);
  else
    v66 = 0LL;
  Src = v66;
  while ( v66 )
  {
    *(_QWORD *)v177 = 0LL;
    v195[0] = 0LL;
    v170 = 0;
    if ( !a4 && v209.m128i_i64[0] + v209.m128i_i64[1] + *v180 < *(_QWORD *)(v39 + 32) )
    {
      NtfsTrimUsnJournal((__int64)a1, v39, 0, 0LL);
      v66 = Src;
    }
    v67 = *(_QWORD *)(v39 + 32);
    v168 = v67;
    v68 = 4096 - (v67 & 0xFFF);
    if ( v68 < *(_DWORD *)v66 )
    {
      NtOfsPutData((__int64)a1, v39, -1LL, v68, 0LL);
      v67 = v68 + v168;
      v168 = v67;
      v66 = Src;
    }
    v66[3] = v67;
    *((_QWORD *)Src + 4) = v194;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData((__int64)a1, v39, -1LL, *(unsigned int *)Src, (__int64)Src);
    v69 = *((_DWORD *)Src + 10);
    *(_QWORD *)v177 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    v70 = ++v156;
    if ( (v69 & 0x200) == 0 )
    {
      v71 = (__int64)v165;
      if ( v165 )
      {
        CcUnpinData(v165);
        v165 = 0LL;
      }
      LOBYTE(v71) = *(_BYTE *)(a2 + 492);
      v72 = (*(_QWORD *)v177 & 0xFFFFFFFFFFFFLL) << v71;
      NtfsCleanupAttributeContext(v71, v199);
      memset(v199, 0, 0x58uLL);
      if ( v72 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v73 = *(_QWORD *)v178;
        v202 = *(_QWORD *)v178;
        NtfsReadMftRecord((__int64)a1, (LARGE_INTEGER)a2, v177, 0LL, (int)TableContext, 0, &v165, v195);
        if ( *(_DWORD *)v195[0] == FileSignature
          && (*((_BYTE *)v195[0] + 22) & 1) != 0
          && *((_WORD *)v195[0] + 8) == HIWORD(v177[1]) )
        {
          *(_QWORD *)v199 = (char *)v195[0] + *((unsigned __int16 *)v195[0] + 10);
          if ( **(_DWORD **)v199 != 16 )
          {
            v75 = (int)v174;
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2822152, v74, (__int64)v178, (__int64)v174, 0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B1008LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B1008u);
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v201, v75, 2822152LL);
          }
          *(_QWORD *)&v199[4] = v165;
          *(PVOID *)&v199[2] = v195[0];
          *(_QWORD *)&v199[10] = 0LL;
          *(_QWORD *)&v199[12] = 0LL;
          v165 = 0LL;
          *(_QWORD *)v178 = *(_QWORD *)v177;
          NtfsChangeAttributeValue((__int64)a1, (__int64)v174, 0x40u, (char *)&v168, 8u, 0, 0, 0, 0, (__int64 *)v199);
          *(_QWORD *)v178 = v73;
        }
      }
      if ( v165 )
      {
        CcUnpinData(v165);
        v165 = 0LL;
      }
      v70 = v156;
    }
    if ( v70 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v167 = *(_QWORD *)(v39 + 560);
      v176 = 0LL;
      v156 = 0;
    }
    v66 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v66;
  }
  if ( (*v196 & 0x400000) != 0 && !v162 )
    NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
  v76 = 0LL;
  v176 = 0LL;
  v167 = *(_QWORD *)(v39 + 560);
  *v204 = v39;
  v160 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  SetFlagInterlocked(v205, 0x80000u);
  ClearFlagInterlocked(v77, 0x400000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v213[0] = 0LL;
  v213[1] = -1LL;
  ExSetTimer(qword_1C00A8160, -600000000LL * (unsigned int)dword_1C00A85AC, 0LL, v213, TableContext, Buffer);
LABEL_154:
  v78 = v167;
LABEL_274:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, &v211, v179);
  if ( v157 )
  {
    while ( 1 )
    {
      v125 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v125;
      if ( !v125 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v125);
    }
  }
  if ( v76 )
  {
    v127 = v197;
    *v197 = *v76;
    v127[1] = v76[1];
  }
  if ( *(_QWORD *)(v39 + 560) != v78 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 184) + 720LL));
    v128 = *v183;
    v129 = (v128 + *(_QWORD *)(v39 + 560)) >> *v169;
    v130 = *v198;
    v131 = (v78 + v128) >> *v169;
    if ( v131 - v129 <= 0 )
    {
      v138 = v130 - (v129 - v131);
      *v198 = v138;
      if ( v138 < *(_QWORD *)(a2 + 8392) )
        *(_QWORD *)(a2 + 8392) = v138;
      v139 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v138 >> 8) - v138;
      if ( v139 <= 0 )
        v139 = 0LL;
      do
      {
        v140 = *(_QWORD *)(a2 + 8424);
        v141 = v140;
        if ( v139 < v140 )
          v141 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v139, v140);
      }
      while ( v141 != v140 );
      do
      {
        v142 = *(_QWORD *)(a2 + 8432);
        v143 = v142;
        if ( v139 > v142 )
          v143 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v139, v142);
      }
      while ( v143 != v142 );
    }
    else
    {
      v132 = v130 + v131 - v129;
      *v198 = v132;
      if ( v132 > *(_QWORD *)(a2 + 8400) )
        *(_QWORD *)(a2 + 8400) = v132;
      v133 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v132 >> 8) - v132;
      if ( v133 <= 0 )
        v133 = 0LL;
      do
      {
        v134 = *(_QWORD *)(a2 + 8424);
        v135 = v134;
        if ( v133 < v134 )
          v135 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v133, v134);
      }
      while ( v135 != v134 );
      do
      {
        v136 = *(_QWORD *)(a2 + 8432);
        v137 = v136;
        if ( v133 > v136 )
          v137 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v133, v136);
      }
      while ( v137 != v136 );
    }
    *(_QWORD *)(v39 + 560) = v167;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v39 + 184) + 720LL));
    v39 = v161;
  }
  NtfsCleanupAttributeContext(v52, v208);
  v126 = v171[0];
  if ( v171[0] )
  {
    CcUnpinData(v171[0]);
    v171[0] = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v126, v199);
  if ( v165 )
  {
    CcUnpinData(v165);
    v165 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v160 )
    NtfsDecrementCloseCounts((int)a1, v39, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v39 + 448) = 0LL;
    *(_QWORD *)(v39 + 24) = 0LL;
    v144 = *(_DWORD *)(v39 + 192);
    if ( (v144 & 0x20000) == 0 || *(__int64 *)(v39 + 32) >= 0 || *(__int64 *)(v39 + 40) >= 0 )
      goto LABEL_339;
    if ( (v144 & 0x200) != 0 )
      v39 = v161;
    v145 = *(_DWORD *)(v39 + 192);
    if ( (v145 & 0x20000) != 0 )
    {
      v146 = *(_QWORD *)(v39 + 448);
      if ( v146 < 0 )
      {
        v147 = (*(_DWORD *)(v39 + 192) & 0x200) == 0;
        goto LABEL_335;
      }
      if ( *(__int64 *)(v39 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v39 + 280) + 16LL) )
        {
          if ( v146 > 0 )
          {
            if ( (v145 & 0x200) != 0 )
              v39 = v161;
            *(_QWORD *)(v39 + 448) = 0LL;
          }
          goto LABEL_338;
        }
        if ( (v145 & 0x200) == 0 )
          goto LABEL_337;
        v147 = v146 == 0;
LABEL_335:
        if ( !v147 )
          v39 = v161;
LABEL_337:
        *(_QWORD *)(v39 + 448) = 0LL;
      }
    }
LABEL_338:
    *(_QWORD *)(v39 + 40) = 0LL;
LABEL_339:
    *(_QWORD *)(v39 + 32) = 0LL;
    if ( (*(_DWORD *)(v39 + 192) & 0x200) != 0 )
      v39 = v161;
    v148 = *(_DWORD *)(v39 + 192);
    if ( (v148 & 0x20000) == 0 )
      goto LABEL_352;
    v149 = *(_QWORD *)(v39 + 448);
    if ( v149 < 0 )
      goto LABEL_346;
    if ( *(__int64 *)(v39 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v39 + 280) + 16LL) )
      {
        if ( (v148 & 0x200) == 0 )
        {
LABEL_351:
          *(_QWORD *)(v39 + 448) = 0LL;
          goto LABEL_352;
        }
        v150 = v149 == 0;
LABEL_349:
        if ( !v150 )
          v39 = v161;
        goto LABEL_351;
      }
      if ( v149 > 0 )
      {
LABEL_346:
        v150 = (*(_DWORD *)(v39 + 192) & 0x200) == 0;
        goto LABEL_349;
      }
    }
LABEL_352:
    *(_QWORD *)(v39 + 40) = 0LL;
    *(_DWORD *)(v39 + 248) = 0;
    *(_DWORD *)(v39 + 496) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v39 + 176) + 4LL) &= ~0x100u;
    NtfsTeardownStructures((__int64)a1, v39, 0LL, 1, 0LL);
  }
}
