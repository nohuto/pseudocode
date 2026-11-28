/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C001F644
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0018590 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsPrepareSparseWriteBuffer @ 0x1C000194C (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0020E3C (NtfsAllocateCompressionBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0020F34 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0021D04 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0023150 (NtfsCorruptionBreakPointTest.c)
 *     NtfsEncryptBuffers @ 0x1C00501BC (NtfsEncryptBuffers.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C0153A70 (NtfsReallocateRange.c)
 */

char __fastcall NtfsPrepareComplexBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  LONGLONG v16; // rax
  int v17; // ebx
  unsigned int v18; // edx
  __int64 v19; // rdi
  __int64 *v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // r12
  unsigned int v23; // ecx
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdi
  char v28; // bl
  char v29; // al
  __int64 v31; // rbx
  char v32; // cl
  LONGLONG v33; // r12
  __int64 v34; // rbx
  char v35; // r9
  char IsCompressionUnitFullySparse; // al
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // edx
  __int64 v47; // r8
  __int64 v48; // rbx
  unsigned int v49; // r13d
  unsigned int v50; // edi
  unsigned int v51; // edx
  int v52; // ecx
  __int64 v53; // rbx
  char v54; // al
  __int64 v55; // r14
  __int64 v56; // rdi
  __int64 v57; // rdi
  __int64 v58; // r14
  __int64 v59; // r15
  __int64 v60; // rbx
  char v61; // cl
  __int64 v62; // rdi
  __int64 v63; // r12
  LONGLONG v64; // rdx
  __int64 v65; // r8
  char v66; // cl
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rcx
  unsigned int v72; // r9d
  unsigned int v73; // r8d
  __int64 v74; // rcx
  int v75; // r8d
  char v76; // al
  char v77; // di
  unsigned int v78; // r8d
  char v79; // cl
  __int64 v80; // r13
  __int64 v81; // r11
  char v82; // cl
  __int64 v83; // r10
  __int64 v84; // r10
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rcx
  char v88; // [rsp+51h] [rbp-F7h]
  unsigned int v89; // [rsp+54h] [rbp-F4h]
  char v90; // [rsp+58h] [rbp-F0h]
  char v91; // [rsp+59h] [rbp-EFh]
  __int16 v92; // [rsp+5Ah] [rbp-EEh]
  int v93[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v94; // [rsp+68h] [rbp-E0h]
  __int64 v95; // [rsp+70h] [rbp-D8h]
  __int64 v96; // [rsp+78h] [rbp-D0h]
  unsigned int v97; // [rsp+80h] [rbp-C8h]
  int v98[2]; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v99; // [rsp+90h] [rbp-B8h]
  __int64 v100; // [rsp+98h] [rbp-B0h]
  __int64 v101; // [rsp+A0h] [rbp-A8h]
  __int64 v102; // [rsp+A8h] [rbp-A0h]
  unsigned int v103; // [rsp+B0h] [rbp-98h]
  __int64 v104; // [rsp+B8h] [rbp-90h]
  __int64 v105; // [rsp+C0h] [rbp-88h]
  __int64 v106; // [rsp+C8h] [rbp-80h]
  LONGLONG v107; // [rsp+D0h] [rbp-78h] BYREF
  ULONG UncompressedBufferSize[2]; // [rsp+D8h] [rbp-70h]
  __int64 v109; // [rsp+E0h] [rbp-68h]
  __int64 v110; // [rsp+E8h] [rbp-60h]
  __int64 v111; // [rsp+F0h] [rbp-58h]
  LONGLONG v112; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v113; // [rsp+100h] [rbp-48h]
  int v114[2]; // [rsp+108h] [rbp-40h]
  __int64 v117; // [rsp+168h] [rbp+20h] BYREF

  v117 = a4;
  v7 = a4;
  v9 = a1;
  v10 = a7;
  *(_QWORD *)v98 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v112 = 0LL;
  v107 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v94 = v11;
  v109 = 0LL;
  v101 = 0LL;
  v12 = 0LL;
  v91 = 0;
  v90 = 0;
  v106 = *(_QWORD *)(a3 + 616);
  *(_BYTE *)(a7 + 110) = 0;
  v92 = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 248) != 128 || (a6 & 6) != 0 || (v88 = 1, *(int *)(a3 + 192) < 0) )
    v88 = 0;
  v99 = *(_DWORD *)(a3 + 436);
  v103 = v99 - 1;
  LODWORD(v95) = (v99 - 1) & a4;
  v97 = (v99 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488);
  FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v102 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  v13 = v95;
  v111 = v99;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v95 - v7 < v99 )
    v14 = (unsigned int)(v95 + UncompressedBufferSize[0] - v7);
  else
    v14 = v99;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(v10 + 76) = 0;
    return 1;
  }
  v100 = (int)(v99 - 1);
  v89 = a5;
  v96 = -v99;
  v113 = v96 & (v7 + a5 + v100);
  v15 = v113;
  v105 = v113;
  v16 = (v113 - 1) >> *(_BYTE *)(v94 + 488);
  v110 = v16;
  if ( v92 == (__int16)0x8000 && !*(_BYTE *)(v10 + 111) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v88 )
      {
        v53 = v102;
        if ( v102 > v113 )
        {
          v54 = NtfsLookupAllocation(v9, a3, v16, (LONGLONG *)v98, (LONGLONG *)v93);
          v15 = v105;
          if ( !v54 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v111 + v105;
            if ( v15 >= (v53 & v96) )
              v15 = v53 & v96;
            v105 = v15;
            v110 = (v15 - 1) >> *(_BYTE *)(v94 + 488);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(v10 + 104) )
  {
    if ( (*(_DWORD *)(v10 + 112) & 2) == 0 || *(_QWORD *)(v10 + 128) + *(_QWORD *)(v10 + 136) < v15 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v17 = 4;
      }
      else
      {
        v17 = 0;
      }
      NtfsReleaseRangeInternal(v10 + 112);
      NtfsAcquireRange(v9, a3, v7, v105 - v7, v17, v10 + 112);
    }
    v13 = v95;
  }
  if ( !*(_BYTE *)(v10 + 105) && !*(_BYTE *)(v10 + 107) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0);
    *(_BYTE *)(v10 + 107) = 1;
  }
  if ( v92 != (__int16)0x8000 || *(_BYTE *)(v10 + 111) )
  {
    v7 -= v13;
    v18 = v13 + v89;
    v89 += v13;
    v19 = v7 >> *(_BYTE *)(v94 + 488);
    v95 = v19;
    v20 = (__int64 *)(v10 + 160);
    goto LABEL_16;
  }
  v31 = v94;
  v32 = *(_BYTE *)(v94 + 488);
  v19 = v7 >> v32;
  v95 = v7 >> v32;
  v104 = v7 + v89;
  v33 = (v7 + v89 - 1LL) >> v32;
  *(_QWORD *)v114 = v33;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v32, (LONGLONG *)v98, (LONGLONG *)v93) )
  {
    v34 = v7;
    goto LABEL_41;
  }
  if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(v9, a3, v19) )
  {
    v34 = v7 & v96;
LABEL_41:
    v102 = v34;
    goto LABEL_42;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v34 = v7 & -*(_DWORD *)(v31 + 356);
  v102 = v34;
  if ( v34 > (v34 & v96) )
  {
    v55 = v96;
    v56 = v94;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(
                              v9,
                              a3,
                              (v34 >> *(_BYTE *)(v56 + 488)) - 1,
                              (LONGLONG *)v98,
                              (LONGLONG *)v93) )
        break;
      v34 -= *(unsigned int *)(v56 + 356);
    }
    while ( v34 > (v34 & v55) );
    v10 = a7;
    v19 = v95;
    goto LABEL_41;
  }
LABEL_42:
  v35 = NtfsLookupAllocation(v9, a3, v33, (LONGLONG *)v98, (LONGLONG *)v93);
  if ( v35 )
  {
    v37 = v104;
    v39 = v104;
    v38 = v96;
    v40 = v100;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v33);
    v37 = v104;
    v38 = v96;
    if ( IsCompressionUnitFullySparse )
    {
      v39 = v113;
      v40 = v100;
    }
    else
    {
      if ( v104 > (v96 & (v7 + v100)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v37 = v104;
        v38 = v96;
      }
      v39 = -*(_DWORD *)(v94 + 356) & (v7 + v89 + (__int64)(*(_DWORD *)(v94 + 356) - 1));
      v40 = v100;
      v57 = v38 & (v100 + v39);
      if ( v39 < v57 )
      {
        v58 = v96;
        v59 = v94;
        v60 = v100;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(
                                  v9,
                                  a3,
                                  v39 >> *(_BYTE *)(v59 + 488),
                                  (LONGLONG *)v98,
                                  (LONGLONG *)v93) )
            break;
          v61 = *(_BYTE *)(v59 + 488);
          v62 = v57 - v39;
          if ( *(_QWORD *)v93 << v61 < v62 )
            v62 = *(_QWORD *)v93 << v61;
          v39 += v62;
          v57 = v58 & (v60 + v39);
        }
        while ( v39 < v57 );
        v10 = a7;
        v7 = v117;
        v34 = v102;
        v37 = v104;
        v38 = v96;
        v40 = v100;
      }
      v19 = v95;
    }
    v35 = 0;
  }
  *(_QWORD *)(v10 + 144) = v34;
  if ( v34 < *(_QWORD *)(v10 + 16) )
    *(_QWORD *)(v10 + 16) = v34;
  v41 = v7 + v40;
  if ( v34 < v7 )
  {
    v42 = v41 & v38;
    if ( (v41 & v38) >= v39 )
      v42 = v39;
  }
  else
  {
    v42 = v7;
  }
  *(_QWORD *)(v10 + 152) = v42;
  if ( v37 <= (v38 & v41) )
  {
    if ( v42 != v7 || !v35 )
      goto LABEL_53;
    goto LABEL_119;
  }
  if ( v35 )
  {
LABEL_119:
    v42 = v37;
    goto LABEL_53;
  }
  v42 = v37 & v38;
LABEL_53:
  v20 = (__int64 *)(v10 + 160);
  *(_QWORD *)(v10 + 160) = v42;
  if ( v42 >= v37 )
    v39 = v42;
  *(_QWORD *)(v10 + 168) = v39;
  if ( v35 || (v103 & (unsigned int)v39) != 0 || v105 <= v39 )
  {
    *(_QWORD *)(v10 + 176) = v39;
  }
  else
  {
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 176), a3, 0);
      *(_BYTE *)(v10 + 107) = 1;
    }
    v63 = *(_QWORD *)v114;
    NtfsPreloadAllocationInternal(v9, a3, 0, v19, *(__int64 *)v114, 0LL);
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v63, (LONGLONG *)v98, (LONGLONG *)v93, 0LL, &v107, 0LL, 0LL)
      || *(_QWORD *)v98 == -1LL )
    {
      v64 = v107;
      v65 = *(_QWORD *)v93;
      if ( v107 - *(_QWORD *)v93 > v63 - v19 )
      {
        v64 = v63 + *(_QWORD *)v93 - v19;
        v107 = v64;
      }
      if ( *(__int64 *)v93 > v110 - v63 + 1 )
      {
        v64 += v110 - *(_QWORD *)v93 - v63 + 1;
        v107 = v64;
        v65 = v110 - v63 + 1;
        *(_QWORD *)v93 = v65;
      }
      v66 = *(_BYTE *)(v94 + 488);
      v67 = v96 & ((v63 + v65 - v64) << v66);
      v68 = v96 & (v100 + ((v65 + v63) << v66));
      v39 = *(_QWORD *)(v10 + 168);
      v69 = *(unsigned int *)(a3 + 440);
      if ( v69 > v39 - v67 )
      {
        v39 = v69 + v67;
        if ( v69 > v68 - v67 )
          v39 = v68;
      }
    }
    else
    {
      v39 = *(_QWORD *)(v10 + 168);
    }
    *(_QWORD *)(v10 + 176) = v39;
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 176), 0);
      *(_BYTE *)(v10 + 107) = 0;
      v39 = *(_QWORD *)(v10 + 176);
    }
  }
  if ( v39 > *(_QWORD *)(v10 + 24) )
    *(_QWORD *)(v10 + 24) = v39;
  *(_BYTE *)(v10 + 111) = 1;
  v43 = *(_QWORD *)(v10 + 144);
  v18 = v89;
  if ( v43 < v7 )
  {
    v18 = v7 - v43 + v89;
    v89 = v18;
    v7 = *(_QWORD *)(v10 + 144);
    v44 = v94;
    v19 = v7 >> *(_BYTE *)(v94 + 488);
    v95 = v19;
  }
  else
  {
    v44 = v94;
  }
  v12 = (v39 >> *(_BYTE *)(v44 + 488)) - v19;
LABEL_16:
  if ( v92 == (__int16)0x8000 )
  {
    v45 = *(_QWORD *)(v10 + 152);
    if ( v7 >= v45 && v7 < *v20 )
    {
      v91 = 1;
LABEL_67:
      v27 = v101;
      goto LABEL_23;
    }
    if ( v7 >= *(_QWORD *)(v10 + 168) )
    {
      LODWORD(v117) = *(_DWORD *)(v10 + 176) - *(_DWORD *)(v10 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v117, 1);
      *(_DWORD *)(v10 + 76) = v117 & -*(_DWORD *)(v94 + 364);
      goto LABEL_67;
    }
    v46 = *(_DWORD *)v10;
    v47 = *(unsigned int *)(v10 + 8);
    if ( v7 < v45 )
    {
      v48 = (unsigned int)(v45 - *(_DWORD *)(v10 + 144));
      v49 = v46 - v7;
      v50 = *(_QWORD *)(v10 + 152) - v46;
      if ( v45 - *(_QWORD *)v10 >= v47 )
        v50 = *(_DWORD *)(v10 + 8);
    }
    else
    {
      v48 = (unsigned int)(*(_DWORD *)(v10 + 168) - *(_DWORD *)v20);
      v49 = 0;
      v50 = v47 + v46 - v7;
    }
    LODWORD(v117) = v48;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v10, (__int64)&v117, 0);
    v51 = v49;
    v9 = a1;
    NtfsPrepareSparseWriteBuffer(a1, v51, v50, v48, *(_QWORD *)(v10 + 48), *(_DWORD *)(v10 + 64), *(char **)(v10 + 32));
    if ( (a6 & 6) == 0
      && *(_DWORD *)(a3 + 248) == 128
      && _bittest16((const signed __int16 *)(a3 + 444), 0xEu)
      && !*(_QWORD *)(a3 + 488)
      && v106 != -1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC1A17u);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 793111LL);
    }
    if ( v88 )
    {
      v70 = *(_DWORD *)(a3 + 192);
      if ( (v70 & 0x6000000) != 0 )
      {
        if ( (v70 & 0x2000000) != 0 && v7 < v106 )
        {
          v71 = (unsigned int)v48;
        }
        else
        {
          if ( (v70 & 0x4000000) == 0 )
            goto LABEL_78;
          v71 = (unsigned int)v48;
          if ( v48 + v7 < v106 )
            goto LABEL_78;
        }
        if ( v71 + v7 > v106 )
        {
          if ( v7 >= v106 )
          {
            v72 = v48;
            v73 = 0;
          }
          else
          {
            v72 = v48 + v7 - v106;
            v73 = v106 - v7;
          }
        }
        else
        {
          v72 = 0;
          v73 = v48;
        }
        v74 = *(_QWORD *)(v10 + 32);
        if ( (v70 & 0x2000000) != 0 )
        {
          v72 = v73;
          v75 = v7;
        }
        else
        {
          v74 += v73;
          v75 = v73 + v7;
        }
        NtfsEncryptBuffers(v74, a3, v75, v72, v74, v74);
        goto LABEL_78;
      }
      NtfsEncryptBuffers(v52, a3, v7, v48, *(_QWORD *)(v10 + 32), *(_QWORD *)(v10 + 32));
    }
LABEL_78:
    *(_DWORD *)(v10 + 76) = v48;
    goto LABEL_67;
  }
  v21 = v99;
  if ( v18 <= v99 )
    v21 = v18;
  v89 = v21;
  v22 = v94;
  v23 = v99 + *(_DWORD *)(v94 + 356);
  if ( v23 > dword_1C00A8488 )
    v23 = dword_1C00A8488;
  LODWORD(v117) = v23;
  NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (__int64)&v117, 0);
  v25 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v24, UncompressedBufferSize[0], v10);
  *(_DWORD *)(v10 + 76) = v25;
  v26 = (unsigned int)(v25 + *(_DWORD *)(v22 + 480)) >> *(_DWORD *)(v22 + 488);
  if ( !*(_BYTE *)(v10 + 105) )
  {
    v76 = NtfsLookupAllocation(v9, a3, v19, (LONGLONG *)v98, (LONGLONG *)v93);
    v77 = v76;
    if ( v76 )
    {
      v78 = v97;
    }
    else
    {
      v78 = v97;
      if ( *(__int64 *)v93 >= v97 )
      {
        v12 = v26;
LABEL_191:
        if ( v77 && *(__int64 *)v93 >= v12 )
          v12 = 0LL;
        goto LABEL_67;
      }
    }
    if ( v76 && (v12 = v26, *(__int64 *)v93 >= v26) )
    {
      v79 = 1;
    }
    else
    {
      v79 = 0;
      v12 = v26;
    }
    v80 = *(_QWORD *)(a3 + 448);
    if ( v79 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v26 == v78
        || *(__int64 *)v93 < v78
        && (!(unsigned __int8)NtfsLookupAllocation(a1, a3, *(_QWORD *)v93 + v95, &v112, &v107) || v112 != -1) )
      {
        v77 = 1;
        if ( v26 >= v97 )
        {
LABEL_190:
          *(_QWORD *)(a3 + 448) = v80;
          v9 = a1;
          goto LABEL_191;
        }
LABEL_180:
        v81 = v95 + v12;
        if ( !v77 )
          v81 = v95;
        v109 = v81;
        v82 = *(_BYTE *)(v94 + 488);
        v83 = v89;
        if ( v99 )
          v83 = v99;
        v84 = (*(unsigned int *)(v94 + 480) + v83) >> v82;
        if ( !v99
          || (*(_DWORD *)(a3 + 496) & 0x800000) != 0
          || v84 + v95 <= (__int64)(~(unsigned __int64)v103 & (v99 + *(_QWORD *)(a3 + 448) - 1LL)) >> v82 )
        {
          v101 = v95 - v81 + v84;
        }
        else
        {
          NtfsDeleteAllocation(a1, v84 + v95 - 1, 1, 0);
          v101 = 0LL;
        }
        v90 = 1;
        goto LABEL_190;
      }
    }
    else if ( v7 + v111 > v80 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v111;
    }
    v77 = 0;
    goto LABEL_180;
  }
  v109 = v19;
  v27 = v97;
  v12 = v26;
LABEL_23:
  if ( v12 || v27 )
  {
    v28 = 0;
    LOBYTE(v117) = 0;
    if ( !*(_BYTE *)(v10 + 107) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 176), a3, 0);
      *(_BYTE *)(v10 + 107) = 1;
      v28 = 1;
      LOBYTE(v117) = 1;
    }
    NtfsReallocateRange(v9, v95, v12, 0LL, 0, *(_BYTE *)(v10 + 105));
    if ( v28 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 176), 0);
      *(_BYTE *)(v10 + 107) = 0;
    }
    v29 = 1;
  }
  else
  {
    v29 = v90;
  }
  if ( !*(_BYTE *)(v10 + 105) )
  {
    if ( v29 )
    {
      if ( (*(_DWORD *)(a3 + 192) & 0x10) != 0 )
      {
        v85 = *(_QWORD *)(a3 + 176);
        v86 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v85 + 160) != v86 )
        {
          *(_QWORD *)(v85 + 160) = v86;
          *(_DWORD *)(*(_QWORD *)(a3 + 176) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v87 = v7 + v89;
      if ( v87 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v87;
    }
  }
  if ( !v91 )
    return 1;
  *(_DWORD *)(v10 + 76) = 0;
  return 0;
}
