/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C01B1598
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0189260 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C006731C (NtfsAdvanceUsnJournal.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0155150 (NtfsIsNoSpaceForReserve.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0203610 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0267F6C (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int64 v9; // r14
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r9
  unsigned __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // r8
  char v18; // cl
  unsigned int v19; // r8d
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  signed __int64 v33; // rcx
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  signed __int64 v36; // rdx
  signed __int64 v37; // rax
  __int64 *v38; // r12
  __int64 v39; // rcx
  struct _ERESOURCE *v40; // rcx
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // r14
  __m128i v44; // xmm1
  signed __int64 v45; // xmm1_8
  signed __int64 v46; // rax
  __int16 v47; // ax
  int v48; // ebx
  int v49; // ebx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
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
  _DWORD *v76; // rcx
  _OWORD *v77; // rbx
  int v78; // r9d
  __int64 v79; // rcx
  __int64 v80; // rax
  unsigned __int64 v81; // r8
  __int64 v82; // rcx
  struct _ERESOURCE *v83; // rcx
  unsigned int v84; // eax
  int v85; // edx
  __int64 v86; // rdx
  signed __int64 v87; // rcx
  signed __int64 v88; // rdx
  signed __int64 v89; // rax
  signed __int64 v90; // rdx
  signed __int64 v91; // rax
  __int16 *Scb; // rbx
  const UNICODE_STRING *v93; // r14
  unsigned int v94; // r8d
  __int64 v95; // rdx
  char v96; // al
  __int64 v97; // r9
  __int64 v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rax
  char v102; // cl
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
  _QWORD *v119; // rax
  unsigned __int64 v120; // rdx
  __int64 v121; // rcx
  unsigned int v122; // eax
  PVOID v123; // rax
  __int64 v124; // rbx
  PVOID v125; // rcx
  __int64 v126; // rax
  char v127; // cl
  __int64 *v128; // r10
  __int64 v129; // r8
  __int64 v130; // r9
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // r8
  signed __int64 v134; // rcx
  signed __int64 v135; // rdx
  signed __int64 v136; // rax
  signed __int64 v137; // rdx
  signed __int64 v138; // rax
  __int64 v139; // rdx
  signed __int64 v140; // rcx
  signed __int64 v141; // rdx
  signed __int64 v142; // rax
  signed __int64 v143; // rdx
  signed __int64 v144; // rax
  signed __int64 *v145; // rdx
  int *v146; // r11
  int v147; // r8d
  __int64 v148; // rcx
  __int64 *v149; // rbx
  signed __int64 v150; // r10
  bool v151; // zf
  signed __int64 v152; // r9
  int v153; // ecx
  __int64 v154; // r8
  bool v155; // zf
  PVOID TableContext; // [rsp+20h] [rbp-358h]
  PVOID *Buffer; // [rsp+28h] [rbp-350h]
  PVOID *Buffera; // [rsp+28h] [rbp-350h]
  size_t Size; // [rsp+38h] [rbp-340h]
  char v160[8]; // [rsp+40h] [rbp-338h]
  char v161[8]; // [rsp+40h] [rbp-338h]
  char v162; // [rsp+50h] [rbp-328h] BYREF
  char v163; // [rsp+51h] [rbp-327h]
  unsigned int v164; // [rsp+54h] [rbp-324h] BYREF
  char v165; // [rsp+58h] [rbp-320h]
  int v166; // [rsp+5Ch] [rbp-31Ch]
  char v167; // [rsp+60h] [rbp-318h]
  BOOLEAN NewElement; // [rsp+61h] [rbp-317h] BYREF
  char v169; // [rsp+62h] [rbp-316h]
  __int64 v170; // [rsp+68h] [rbp-310h] BYREF
  char v171; // [rsp+70h] [rbp-308h]
  PVOID Src; // [rsp+78h] [rbp-300h] BYREF
  PVOID v173; // [rsp+80h] [rbp-2F8h] BYREF
  char v174; // [rsp+88h] [rbp-2F0h]
  __int64 v175; // [rsp+90h] [rbp-2E8h]
  __int64 v176; // [rsp+98h] [rbp-2E0h] BYREF
  int v177; // [rsp+A0h] [rbp-2D8h]
  __int64 v178; // [rsp+A8h] [rbp-2D0h]
  PVOID v179; // [rsp+B0h] [rbp-2C8h] BYREF
  _OWORD *v180; // [rsp+C0h] [rbp-2B8h]
  __int64 v181; // [rsp+C8h] [rbp-2B0h]
  __int64 v182; // [rsp+D0h] [rbp-2A8h]
  ULONG Length[2]; // [rsp+D8h] [rbp-2A0h] BYREF
  __int64 *v184; // [rsp+E0h] [rbp-298h]
  _QWORD *v185; // [rsp+E8h] [rbp-290h]
  int v186[2]; // [rsp+F0h] [rbp-288h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp-280h] BYREF
  __m128i *v188; // [rsp+100h] [rbp-278h] BYREF
  unsigned __int64 v189; // [rsp+108h] [rbp-270h]
  __int64 *v190; // [rsp+110h] [rbp-268h]
  PVOID v191; // [rsp+118h] [rbp-260h] BYREF
  int v192; // [rsp+120h] [rbp-258h]
  int v193; // [rsp+124h] [rbp-254h]
  _QWORD *v194; // [rsp+128h] [rbp-250h] BYREF
  _QWORD v195[2]; // [rsp+130h] [rbp-248h] BYREF
  LARGE_INTEGER v196; // [rsp+140h] [rbp-238h]
  __int128 v197; // [rsp+148h] [rbp-230h]
  PVOID Bcb; // [rsp+158h] [rbp-220h] BYREF
  __int64 v199; // [rsp+160h] [rbp-218h] BYREF
  __int64 v200; // [rsp+168h] [rbp-210h]
  __int64 v201; // [rsp+170h] [rbp-208h]
  __int64 v202[12]; // [rsp+180h] [rbp-1F8h] BYREF
  __int64 i; // [rsp+1E0h] [rbp-198h]
  __int64 v204; // [rsp+1E8h] [rbp-190h]
  __int64 v205; // [rsp+1F0h] [rbp-188h]
  _DWORD *v206; // [rsp+1F8h] [rbp-180h]
  _QWORD v207[12]; // [rsp+210h] [rbp-168h] BYREF
  __int64 v208[2]; // [rsp+270h] [rbp-108h] BYREF
  __m128i v209; // [rsp+280h] [rbp-F8h]
  _QWORD v210[2]; // [rsp+290h] [rbp-E8h] BYREF
  _OWORD v211[2]; // [rsp+2A0h] [rbp-D8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2C0h] [rbp-B8h] BYREF

  v178 = a3;
  v181 = a1;
  v195[1] = a2;
  v185 = (_QWORD *)a2;
  v210[0] = a3;
  v201 = a3;
  v190 = a6;
  memset(&Table, 0, sizeof(Table));
  v170 = 0LL;
  Src = 0LL;
  v165 = 0;
  v196.QuadPart = 0LL;
  v197 = 0LL;
  v176 = 0LL;
  v195[0] = 0LL;
  v188 = 0LL;
  v194 = 0LL;
  v173 = 0LL;
  v179 = 0LL;
  v162 = 0;
  v171 = 0;
  v169 = 1;
  NewElement = 0;
  v200 = 0LL;
  v164 = 0;
  *(_QWORD *)Length = 0LL;
  v189 = 0LL;
  v166 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v193 = v166;
  v163 = 0;
  NtOfsCreateAttributeEx(
    a1,
    a3,
    (const UNICODE_STRING *)&JournalStreamName,
    0x80u,
    (v166 != 0) + 1,
    1,
    (__int16 **)&v170);
  v9 = v170;
  v10 = (_DWORD *)(v170 + 496);
  v191 = (PVOID)(v170 + 496);
  *(_DWORD *)(v170 + 496) |= 1u;
  memset(v207, 0, 0x58uLL);
  memset(v202, 0, 0x58uLL);
  Bcb = 0LL;
  v11 = *v190;
  v208[0] = *v190;
  v208[1] = v190[1];
  v209 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v167 = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v167 = 0;
  v184 = (__int64 *)(v9 + 560);
  v175 = *(_QWORD *)(v9 + 560);
  v211[0] = *(_OWORD *)(a2 + 1896);
  v211[1] = *(_OWORD *)(a2 + 1912);
  v180 = v211;
  v12 = *(_DWORD *)(v9 + 192);
  if ( (v12 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v9, 0LL);
    v12 = *(_DWORD *)(v9 + 192);
  }
  if ( (v12 & 8) != 0 && !v166 )
  {
    *(_DWORD *)v160 = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v9 + 176),
            (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL),
            *(_DWORD *)(v9 + 248),
            (PCUNICODE_STRING)(v9 + 256),
            0LL,
            0,
            0LL,
            *(size_t *)v160,
            (__int64)v202)
      && (*v10 & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2821596, v78, *(_QWORD *)(v9 + 176) + 8LL, *(_QWORD *)(v9 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0DDCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B0DDCu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 176) + 8, *(_QWORD *)(v9 + 176), 2821596LL);
    }
    NtfsConvertToNonresident(a1, a3, v202[0], 1, v202);
    NtfsCleanupAttributeContext(v79, v202);
    memset(v202, 0, 0x58uLL);
  }
  v13 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v13 = a5;
  FileOffset.QuadPart = a3 + 8;
  *(_DWORD *)v160 = 0;
  v174 = NtfsLookupInFileRecord(
           a1,
           a3,
           (_DWORD *)(a3 + 8),
           128,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           *(size_t *)v160,
           (__int64)v202);
  if ( !v174 || v13 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v208, *(_QWORD *)(v9 + 32), &v162);
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v202[0] + 8) )
  {
    v164 = *(_DWORD *)(v202[0] + 48);
    v162 = 1;
  }
  else
  {
    v164 = *(_DWORD *)(v202[0] + 16);
  }
  NtfsMapAttributeValue(a1, a3, (PVOID *)&v188, &v164, &v173, v202);
  if ( v164 == 16 )
  {
    v209 = (__m128i)MEMORY[0xFFFFF78000000014];
    v162 = 1;
    v9 = v170;
    if ( !a4 )
      *(__m128i *)v208 = *v188;
  }
  else if ( v164 == 32 )
  {
    if ( a4 )
      v162 = 1;
    else
      *(__m128i *)v208 = *v188;
    v209 = v188[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v208, *(_QWORD *)(v9 + 32), &v162);
  }
  if ( v202[2] )
  {
    if ( !v173 )
      goto LABEL_20;
    CcUnpinData(v173);
  }
  else
  {
    v202[2] = (__int64)v173;
  }
  v173 = 0LL;
LABEL_20:
  if ( !v162 )
  {
    v14 = *(_QWORD *)(v9 + 24);
    if ( v14 )
    {
      if ( v209.m128i_i64[1] != v14 )
      {
        v199 = 0LL;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                 a1,
                                 v9,
                                 0,
                                 (v14 - 1) >> *(_BYTE *)(a2 + 488),
                                 &v199,
                                 v195,
                                 0LL,
                                 0LL)
          || v199 == -1 )
        {
          NtfsAdvanceUsnJournal(a2, (__int64)v208, *(_QWORD *)(v9 + 24), &v162);
        }
      }
    }
  }
  v15 = v208[0];
  if ( v208[0] < *(_QWORD *)&v211[0] || v167 )
  {
    v15 = *(_QWORD *)&v211[0];
    v208[0] = *(_QWORD *)&v211[0];
    v80 = v208[1];
    if ( !v208[1] )
      v80 = *((_QWORD *)&v211[0] + 1);
    v208[1] = v80;
  }
  if ( a4 )
  {
    if ( (dword_1C00A41D0 & 0x2000000) != 0
      || (v16 = *(_BYTE *)(a2 + 488), v17 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v17 << v16) <= 0x40000000) )
    {
      v189 = 0x100000LL;
      v15 = 0LL;
      v208[0] = 0LL;
      goto LABEL_30;
    }
  }
  else
  {
    v16 = *(_BYTE *)(a2 + 488);
    v17 = *(_QWORD *)(a2 + 296);
  }
  if ( v167 )
  {
    v81 = v17 << v16;
    if ( v81 > 0x400000000LL )
      v189 = 0x2000000LL;
    else
      v189 = (-(__int64)(v81 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_30:
  if ( v189 > v15 )
  {
    v15 = v189;
    v208[0] = v189;
    v208[1] = v189 >> 2;
  }
  v18 = *(_BYTE *)(a2 + 488);
  if ( v15 > *(_QWORD *)(a2 + 296) << v18 >> 1 )
    v15 = *(_QWORD *)(a2 + 296) << v18 >> 1;
  v208[0] = v15;
  if ( v15 > 0x100000000LL )
    v15 = 0x100000000LL;
  v208[0] = v15;
  if ( v15 < 0x100000 )
    v15 = 0x100000LL;
  v208[0] = v15;
  v19 = *(_DWORD *)(a2 + 356);
  if ( v15 < 4 * v19 )
    v15 = 4 * v19;
  v208[0] = v15 & 0x1FFFC0000LL;
  v20 = *(int *)(a2 + 484) & ((v15 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v208[0] = v20;
  v21 = v208[1];
  if ( v208[1] < *((_QWORD *)&v211[0] + 1) )
    v21 = *((_QWORD *)&v211[0] + 1);
  v208[1] = v21;
  v22 = v19;
  if ( v19 < 0x40000 )
    v22 = 0x40000LL;
  v205 = v22;
  if ( v21 >= v22 )
  {
    v22 = v21;
    if ( v21 > v20 >> 2 )
      v22 = v20 >> 2;
  }
  v208[1] = v22;
  if ( v19 < 0x40000 )
    v19 = 0x40000;
  v23 = (unsigned int)v22 & -v19;
  v208[1] = v23;
  if ( __PAIR128__(v23, v20) != v211[0] )
    v162 = 1;
  v24 = v20 + 2 * v23;
  if ( v166 )
  {
    v25 = 0LL;
  }
  else
  {
    v22 = *(_QWORD *)(v9 + 456);
    if ( v24 < v22 )
    {
      v25 = v23;
      v182 = v23;
      goto LABEL_55;
    }
    v25 = v24 - v22;
  }
  v182 = v25;
LABEL_55:
  NtfsAcquireResourceExclusive(v22, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v163 = 1;
  if ( v25 > v175
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 328) + ((v25 + *(unsigned int *)(a2 + 480) - v175) >> *(_BYTE *)(a2 + 488)),
         *(_QWORD *)(a2 + 304)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v82 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v82 == 1794 )
        v83 = (struct _ERESOURCE *)(*(_QWORD *)(v82 + 104) + 64LL);
      else
        v83 = *(struct _ERESOURCE **)(v82 + 8);
      ExReleaseResourceLite(v83);
      v163 = 0;
      NtfsAllocateDiskFullContext(a1, v25 - v175);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2B0F7Bu);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2822011LL);
    }
    v164 = 0x2000;
    v84 = *(_DWORD *)(a2 + 356);
    v85 = 0x2000;
    if ( v84 > 0x2000 )
    {
      v164 = *(_DWORD *)(a2 + 356);
      v85 = v84;
    }
    v209.m128i_i64[1] = -v85 & (*(_QWORD *)(v9 + 32) + v85 - 1);
    v209.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v162 = 1;
    v171 = 1;
    v25 = v182;
  }
  v26 = *(unsigned int *)(a2 + 480);
  v27 = *(_BYTE *)(a2 + 488);
  v28 = (v26 + v175) >> v27;
  v29 = (v26 + v25) >> v27;
  v30 = v29 - v28;
  v31 = v185[41];
  if ( v29 - v28 <= 0 )
  {
    v86 = v31 - (v28 - v29);
    v185[41] = v86;
    if ( v86 < *(_QWORD *)(a2 + 8376) )
      *(_QWORD *)(a2 + 8376) = v86;
    v87 = *(_QWORD *)(a2 + 304) - (v86 >> 8) - v86 - *(_QWORD *)(a2 + 6432);
    if ( v87 <= 0 )
      v87 = 0LL;
    do
    {
      v88 = *(_QWORD *)(a2 + 8408);
      v89 = v88;
      if ( v87 < v88 )
        v89 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v87, v88);
    }
    while ( v89 != v88 );
    do
    {
      v90 = *(_QWORD *)(a2 + 8416);
      v91 = v90;
      if ( v87 > v90 )
        v91 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v87, v90);
    }
    while ( v91 != v90 );
  }
  else
  {
    v32 = v31 + v30;
    v185[41] = v31 + v30;
    if ( v31 + v30 > *(_QWORD *)(a2 + 8384) )
      *(_QWORD *)(a2 + 8384) = v32;
    v33 = *(_QWORD *)(a2 + 304) - (v32 >> 8) - v32 - *(_QWORD *)(a2 + 6432);
    if ( v33 <= 0 )
      v33 = 0LL;
    do
    {
      v34 = *(_QWORD *)(a2 + 8408);
      v35 = v34;
      if ( v33 < v34 )
        v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v33, v34);
    }
    while ( v35 != v34 );
    do
    {
      v36 = *(_QWORD *)(a2 + 8416);
      v37 = v36;
      if ( v33 > v36 )
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v33, v36);
    }
    while ( v37 != v36 );
  }
  v38 = v184;
  *v184 = v182;
  *(_DWORD *)v191 |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v39 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v39 == 1794 )
    v40 = (struct _ERESOURCE *)(*(_QWORD *)(v39 + 104) + 64LL);
  else
    v40 = *(struct _ERESOURCE **)(v39 + 8);
  ExReleaseResourceLite(v40);
  v163 = 0;
  v42 = v166;
  if ( !v162 || v166 )
  {
    v43 = v170;
  }
  else
  {
    if ( v174 )
    {
      if ( *(_BYTE *)(v202[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v178, 128, (const UNICODE_STRING *)_Max, 0, 0LL, 0LL);
        v93 = (const UNICODE_STRING *)(Scb + 128);
        do
        {
          NtfsDeleteAttributeRecord(a1, v178, 7, (__int64)v202);
          v94 = *((_DWORD *)Scb + 62);
          v95 = *((_QWORD *)Scb + 22);
          if ( v202[5] )
          {
            LODWORD(Size) = 0;
            v96 = NtfsLookupExternalAttribute(a1, v95, v94, v93, 0LL, 0, 0LL, Size, (__int64)v202);
          }
          else
          {
            *(_DWORD *)v161 = 0;
            v96 = NtfsLookupInFileRecord(a1, v95, 0LL, v94, v93, 0LL, 0, 0LL, *(size_t *)v161, (__int64)v202);
          }
        }
        while ( v96 );
        v42 = v166;
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v178, v166 + 7, (__int64)v202);
      }
    }
    NtfsCleanupAttributeContext(v41, v202);
    memset(v202, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    v43 = v170;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(v170 + 176),
      0x80u,
      (const UNICODE_STRING *)_Max,
      v208,
      (size_t)Buffer,
      0,
      0LL,
      1,
      (PVOID *)v202);
  }
  if ( v171 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_158;
  }
  *(_OWORD *)(a2 + 1896) = *(_OWORD *)v208;
  v44 = v209;
  *(__m128i *)(a2 + 1912) = v209;
  v45 = _mm_srli_si128(v44, 8).m128i_u64[0];
  v46 = v45;
  v209.m128i_i64[1] = v45;
  if ( v45 >= *(_QWORD *)(v43 + 32) && !v42 )
  {
    v97 = *(_QWORD *)(v43 + 24);
    if ( v45 > v97 )
    {
      NtfsAddSparseAllocation(a1, 0LL, v43, v97, v45 - v97);
      v46 = v209.m128i_i64[1];
    }
    *(_QWORD *)(v43 + 448) = v46;
    *(_QWORD *)(v43 + 32) = v209.m128i_i64[1];
    *(_QWORD *)(v43 + 40) = v209.m128i_i64[1];
    NtfsWriteFileSizes(a1, v43, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      a1,
      0LL,
      (struct _CC_FILE_SIZES *)v43,
      0LL,
      (v209.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1,
      1u,
      0);
    v41 = v208[1];
    v98 = v208[0] + 2 * v208[1];
    v99 = *(_QWORD *)(v43 + 456);
    if ( v98 < v99 )
    {
      v100 = v208[1];
      v182 = v208[1];
    }
    else
    {
      v100 = v98 - v99;
      v182 = v100;
    }
    if ( *v38 != v100 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v43 + 184) + 720LL));
      v101 = *(unsigned int *)(a2 + 480);
      v102 = *(_BYTE *)(a2 + 488);
      v103 = (v101 + *v38) >> v102;
      v104 = (v101 + v100) >> v102;
      v105 = v104 - v103;
      v106 = v185[41];
      if ( v104 - v103 <= 0 )
      {
        v113 = v106 - (v103 - v104);
        v185[41] = v113;
        if ( v113 < *(_QWORD *)(a2 + 8376) )
          *(_QWORD *)(a2 + 8376) = v113;
        v114 = *(_QWORD *)(a2 + 304) - (v113 >> 8) - v113 - *(_QWORD *)(a2 + 6432);
        if ( v114 <= 0 )
          v114 = 0LL;
        do
        {
          v115 = *(_QWORD *)(a2 + 8408);
          v116 = v115;
          if ( v114 < v115 )
            v116 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v114, v115);
        }
        while ( v116 != v115 );
        do
        {
          v117 = *(_QWORD *)(a2 + 8416);
          v118 = v117;
          if ( v114 > v117 )
            v118 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v114, v117);
        }
        while ( v118 != v117 );
      }
      else
      {
        v107 = v106 + v105;
        v185[41] = v106 + v105;
        if ( v106 + v105 > *(_QWORD *)(a2 + 8384) )
          *(_QWORD *)(a2 + 8384) = v107;
        v108 = *(_QWORD *)(a2 + 304) - (v107 >> 8) - v107 - *(_QWORD *)(a2 + 6432);
        if ( v108 <= 0 )
          v108 = 0LL;
        do
        {
          v109 = *(_QWORD *)(a2 + 8408);
          v110 = v109;
          if ( v108 < v109 )
            v110 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v108, v109);
        }
        while ( v110 != v109 );
        do
        {
          v111 = *(_QWORD *)(a2 + 8416);
          v112 = v111;
          if ( v108 > v111 )
            v112 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v108, v111);
        }
        while ( v112 != v111 );
      }
      *v38 = v182;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v43 + 184) + 720LL));
      v43 = v170;
    }
  }
  v47 = *(_WORD *)(v43 + 444);
  v48 = v166;
  if ( v47 >= 0 && !v166 )
  {
    NtfsChangeAttributeCompression(a1, v43, a2, 0LL, v47 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *(_QWORD *)(v43 + 176), 0LL, *(_QWORD *)(a2 + 96));
    v180 = 0LL;
    v175 = *v184;
  }
  if ( !v48 )
  {
    *(_DWORD *)v161 = 0;
    v49 = v178;
    if ( !NtfsLookupInFileRecord(
            a1,
            v178,
            (LARGE_INTEGER)FileOffset.QuadPart,
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            *(size_t *)v161,
            (__int64)v207) )
    {
LABEL_81:
      v48 = v166;
      goto LABEL_82;
    }
    NtfsMapAttributeValue(a1, v49, (PVOID *)&v194, &v164, &v179, v207);
    if ( v164 >= 0x20 )
    {
      v41 = 18762LL;
      if ( *(_WORD *)v194 == 18762 && *((_WORD *)v194 + 1) && (*((_DWORD *)v194 + 1) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8096), 1u);
        v119 = v194;
        v120 = v194[2];
        *(_QWORD *)(a2 + 8080) = v120;
        v121 = v119[1];
        *(_QWORD *)(a2 + 8088) = v121;
        v122 = 0x4000;
        if ( v120 >= 0x4000 )
        {
          if ( v120 <= 0x100000000LL )
          {
            v192 = 0x4000;
            while ( (unsigned __int64)v122 < *(_QWORD *)(a2 + 8080) )
            {
              v122 *= 4;
              v192 = v122;
            }
            *(_QWORD *)(a2 + 8080) = v122;
            v121 = *(_QWORD *)(a2 + 8088);
          }
          else
          {
            *(_QWORD *)(a2 + 8080) = 0x100000000LL;
          }
        }
        else
        {
          v185[1010] = 0x4000LL;
        }
        if ( v121 < 0x100000 )
          *(_QWORD *)(a2 + 8088) = 0x100000LL;
        *(_DWORD *)(a2 + 8072) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 8096));
      }
    }
    if ( v207[2] )
    {
      v41 = (__int64)v179;
      if ( !v179 )
        goto LABEL_81;
      CcUnpinData(v179);
    }
    else
    {
      v207[2] = v179;
    }
    v179 = 0LL;
    goto LABEL_81;
  }
LABEL_82:
  NtfsCleanupAttributeContext(v41, v207);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v184 = (__int64 *)(v43 + 560);
    v175 = *(_QWORD *)(v43 + 560);
    v77 = 0LL;
    v180 = 0LL;
    goto LABEL_277;
  }
  *(_DWORD *)(*(_QWORD *)(v43 + 176) + 4LL) |= 0x8000u;
  if ( !v48 )
  {
    RtlInitializeGenericTableAvl(
      &Table,
      NtfsUsnTableCompare,
      NtfsUsnTableAllocate,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      0LL);
    v165 = 1;
  }
  NtfsPreloadAllocationInternal(a1, v43, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( *(_QWORD *)(v43 + 24) )
  {
    v51 = 0LL;
    for ( i = 0LL; ; i = v51 )
    {
      Buffera = (PVOID *)v195;
      if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v43, 0, v51, Length) )
        break;
      v51 += v195[0];
      if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v185[241] = *(_QWORD *)(v43 + 32);
        break;
      }
      v52 = (v195[0] << *(_BYTE *)(a2 + 488)) + v185[241];
      *(_QWORD *)(a2 + 1928) = v52;
      v53 = *(_QWORD *)(v43 + 32);
      if ( v52 >= v53 )
      {
        *(_QWORD *)(a2 + 1928) = v53;
        break;
      }
    }
    v48 = v166;
  }
  v54 = *(_QWORD *)(a2 + 1928);
  v55 = v209.m128i_i64[1];
  if ( v54 < v209.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1928) = v209.m128i_i64[1];
    v54 = v55;
  }
  v56 = *(_QWORD *)(a2 + 1936);
  v176 = v56;
  if ( v56 < v54 )
    v56 = v54;
  v176 = v56;
  if ( !*(_QWORD *)(*(_QWORD *)(v43 + 280) + 16LL) )
  {
    v57 = v54 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1952) = v57;
    if ( v57 )
      *(_QWORD *)(a2 + 1952) = v57 - 0x400000;
    NtfsCreateInternalAttributeStream(a1, v43, 1, 0, 0LL, 0LL);
    v56 = v176;
  }
  while ( 1 )
  {
    v58 = *(_QWORD *)(v43 + 32);
    if ( v56 >= v58 || v48 )
      break;
    FileOffset.QuadPart = 0LL;
    v59 = v58 - v56;
    *(_QWORD *)Length = v59;
    if ( v59 > 0x40000 - ((unsigned int)v56 & 0x3FFFF) )
      v59 = 0x40000 - ((unsigned int)v56 & 0x3FFFF);
    *(_QWORD *)Length = v59;
    FileOffset.QuadPart = v56 - *(_QWORD *)(a2 + 1952);
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(v43 + 272), FileOffset.QuadPart, v59);
    CcMapData(*(PFILE_OBJECT *)(v43 + 272), &FileOffset, Length[0], 1u, &Bcb, &Src);
    v196 = FileOffset;
    v60 = *(_QWORD *)Length;
    LODWORD(v197) = Length[0];
    v61 = (unsigned int *)Src;
    *((_QWORD *)&v197 + 1) = Src;
    v56 = v176;
    while ( v60 )
    {
      v62 = 4096 - (v56 & 0xFFF);
      v63 = v62;
      v164 = v62;
      if ( v62 >= 0x3E && (v64 = *v61, (_DWORD)v64) )
      {
        v63 = *v61;
        v164 = *v61;
        if ( (v64 & 7) != 0 || v64 > v60 || (unsigned int)v64 > v62 || v56 != *((_QWORD *)v61 + 3) )
        {
          v63 = 4096 - (v56 & 0xFFF);
          v164 = v63;
          if ( v62 > v60 )
          {
            v63 = v60;
            v164 = v60;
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
            v206 = inserted;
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
          v200 = *((_QWORD *)Src + 4);
          v56 = v176;
          v60 = *(_QWORD *)Length;
        }
      }
      else if ( v62 > v60 || !v62 )
      {
        v164 = 4096 - (v56 & 0xFFF);
        if ( v62 > v60 )
          v63 = v60;
        v164 = v63;
      }
      v56 += v63;
      v176 = v56;
      v60 -= v63;
      *(_QWORD *)Length = v60;
      v61 = (unsigned int *)((char *)v61 + v63);
      Src = v61;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v56 = v176;
    }
    v48 = v166;
  }
  v164 = 0;
  if ( v165 )
    v66 = RtlEnumerateGenericTableAvl(&Table, 1u);
  else
    v66 = 0LL;
  Src = v66;
  while ( v66 )
  {
    *(_QWORD *)v186 = 0LL;
    v191 = 0LL;
    v177 = 0;
    if ( !a4 && v208[0] + v208[1] + *(_QWORD *)(a2 + 1928) < *(_QWORD *)(v43 + 32) )
    {
      NtfsTrimUsnJournal(a1, v43, 0, 0LL);
      v66 = Src;
    }
    v67 = *(_QWORD *)(v43 + 32);
    v176 = v67;
    v68 = 4096 - (v67 & 0xFFF);
    if ( v68 < *(_DWORD *)v66 )
    {
      NtOfsPutData(a1, v43, -1LL, v68, 0LL);
      v67 = v68 + v176;
      v176 = v67;
      v66 = Src;
    }
    v66[3] = v67;
    *((_QWORD *)Src + 4) = v200;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData(a1, v43, -1LL, *(_DWORD *)Src, (__int64 *)Src);
    v69 = *((_DWORD *)Src + 10);
    *(_QWORD *)v186 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    v70 = ++v164;
    if ( (v69 & 0x200) == 0 )
    {
      v71 = (__int64)v173;
      if ( v173 )
      {
        CcUnpinData(v173);
        v173 = 0LL;
      }
      LOBYTE(v71) = *(_BYTE *)(a2 + 492);
      v72 = (*(_QWORD *)v186 & 0xFFFFFFFFFFFFLL) << v71;
      NtfsCleanupAttributeContext(v71, v202);
      memset(v202, 0, 0x58uLL);
      if ( v72 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v73 = *(_QWORD *)(v178 + 8);
        v204 = v73;
        NtfsReadMftRecord(a1, (LARGE_INTEGER)a2, v186, 0LL, (int)TableContext, 0, &v173, &v191);
        if ( *(_DWORD *)v191 == FileSignature
          && (*((_BYTE *)v191 + 22) & 1) != 0
          && *((_WORD *)v191 + 8) == HIWORD(v186[1]) )
        {
          v202[0] = (__int64)v191 + *((unsigned __int16 *)v191 + 10);
          if ( *(_DWORD *)v202[0] != 16 )
          {
            v75 = v178;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2822766, v74, v201 + 8, v178, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B126ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B126Eu);
            NtfsRaiseStatusInternal(a1, -1073741566, v201 + 8, v75, 2822766LL);
          }
          v202[2] = (__int64)v173;
          v202[1] = (__int64)v191;
          v202[5] = 0LL;
          v202[6] = 0LL;
          v173 = 0LL;
          *(_QWORD *)(v201 + 8) = *(_QWORD *)v186;
          NtfsChangeAttributeValue(a1, v178, 0x40u, (char *)&v176, 8u, 0, 0, 0, 0, v202);
          *(_QWORD *)(v178 + 8) = v73;
        }
      }
      if ( v173 )
      {
        CcUnpinData(v173);
        v173 = 0LL;
      }
      v70 = v164;
    }
    if ( v70 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v175 = *(_QWORD *)(v43 + 560);
      v180 = 0LL;
      v164 = 0;
    }
    v66 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v66;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v166 )
    NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
  v180 = 0LL;
  v184 = (__int64 *)(v43 + 560);
  v175 = *(_QWORD *)(v43 + 560);
  *(_QWORD *)(a2 + 40) = v43;
  v169 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000u);
  ClearFlagInterlocked(v76, 0x400000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v210[0] = 0LL;
  v210[1] = -1LL;
  ExSetTimer(qword_1C00A4178, -600000000LL * (unsigned int)dword_1C00A45C4, 0LL, v210, TableContext, Buffera);
LABEL_158:
  v77 = v180;
LABEL_277:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v211, v190);
  if ( v165 )
  {
    while ( 1 )
    {
      v123 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v123;
      if ( !v123 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v123);
    }
  }
  if ( v77 )
  {
    *(_OWORD *)(a2 + 1896) = *v77;
    *(_OWORD *)(a2 + 1912) = v77[1];
  }
  v124 = v175;
  if ( *v184 != v175 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v43 + 184) + 720LL));
    v126 = *(unsigned int *)(a2 + 480);
    v127 = *(_BYTE *)(a2 + 488);
    v128 = v184;
    v129 = (v126 + *v184) >> v127;
    v130 = (v126 + v124) >> v127;
    v131 = v130 - v129;
    v132 = v185[41];
    if ( v130 - v129 <= 0 )
    {
      v139 = v132 - (v129 - v130);
      v185[41] = v139;
      if ( v139 < *(_QWORD *)(a2 + 8376) )
        *(_QWORD *)(a2 + 8376) = v139;
      v140 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6432) - (v139 >> 8) - v139;
      if ( v140 <= 0 )
        v140 = 0LL;
      do
      {
        v141 = *(_QWORD *)(a2 + 8408);
        v142 = v141;
        if ( v140 < v141 )
          v142 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v140, v141);
      }
      while ( v142 != v141 );
      do
      {
        v143 = *(_QWORD *)(a2 + 8416);
        v144 = v143;
        if ( v140 > v143 )
          v144 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v140, v143);
      }
      while ( v144 != v143 );
    }
    else
    {
      v133 = v132 + v131;
      v185[41] = v132 + v131;
      if ( v132 + v131 > *(_QWORD *)(a2 + 8384) )
        *(_QWORD *)(a2 + 8384) = v133;
      v134 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6432) - (v133 >> 8) - v133;
      if ( v134 <= 0 )
        v134 = 0LL;
      do
      {
        v135 = *(_QWORD *)(a2 + 8408);
        v136 = v135;
        if ( v134 < v135 )
          v136 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v134, v135);
      }
      while ( v136 != v135 );
      do
      {
        v137 = *(_QWORD *)(a2 + 8416);
        v138 = v137;
        if ( v134 > v137 )
          v138 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v134, v137);
      }
      while ( v138 != v137 );
    }
    *v128 = v175;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v43 + 184) + 720LL));
    v43 = v170;
  }
  NtfsCleanupAttributeContext(v50, v207);
  v125 = v179;
  if ( v179 )
  {
    CcUnpinData(v179);
    v179 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v125, v202);
  if ( v173 )
  {
    CcUnpinData(v173);
    v173 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v169 )
    NtfsDecrementCloseCounts(a1, v43, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v145 = (signed __int64 *)(v43 + 448);
    *(_QWORD *)(v43 + 448) = 0LL;
    *(_QWORD *)(v43 + 24) = 0LL;
    v146 = (int *)(v43 + 192);
    v147 = *(_DWORD *)(v43 + 192);
    if ( (v147 & 0x20000) == 0 || *(__int64 *)(v43 + 32) >= 0 )
      goto LABEL_345;
    v148 = 0LL;
    if ( *v145 <= 0 )
      v148 = *v145;
    v149 = (__int64 *)(v43 + 40);
    if ( v148 <= *(_QWORD *)(v43 + 40) )
      goto LABEL_345;
    if ( (v147 & 0x200) != 0 )
    {
      v147 = *v146;
      v43 = v170;
    }
    if ( (v147 & 0x20000) != 0 )
    {
      v150 = *v145;
      if ( *v145 < v148 )
      {
        v151 = (v147 & 0x200) == 0;
        goto LABEL_341;
      }
      if ( *v149 > v148 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v43 + 280) + 16LL) && v148 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v152 = (v148 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v152 < v150 )
          {
            if ( (v147 & 0x200) != 0 )
              v43 = v170;
            *v145 = v152;
          }
          goto LABEL_344;
        }
        if ( (v147 & 0x200) == 0 )
          goto LABEL_343;
        v151 = v150 == v148;
LABEL_341:
        if ( !v151 )
          v43 = v170;
LABEL_343:
        *v145 = v148;
      }
    }
LABEL_344:
    *v149 = v148;
LABEL_345:
    *(_QWORD *)(v43 + 32) = 0LL;
    v153 = *v146;
    if ( (*v146 & 0x200) != 0 )
    {
      v153 = *v146;
      v43 = v170;
    }
    if ( (v153 & 0x20000) == 0 )
      goto LABEL_358;
    v154 = *v145;
    if ( *v145 < 0 )
      goto LABEL_352;
    if ( *(__int64 *)(v43 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v43 + 280) + 16LL) )
      {
        if ( (v153 & 0x200) == 0 )
        {
LABEL_357:
          *v145 = 0LL;
          goto LABEL_358;
        }
        v155 = v154 == 0;
LABEL_355:
        if ( !v155 )
          v43 = v170;
        goto LABEL_357;
      }
      if ( v154 > 0 )
      {
LABEL_352:
        v155 = (v153 & 0x200) == 0;
        goto LABEL_355;
      }
    }
LABEL_358:
    *(_QWORD *)(v43 + 40) = 0LL;
    *(_DWORD *)(v43 + 248) = 0;
    *(_DWORD *)(v43 + 496) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v43 + 176) + 4LL) &= ~0x100u;
    NtfsTeardownStructures(a1, v43, 0LL, 1, 0LL);
  }
}
