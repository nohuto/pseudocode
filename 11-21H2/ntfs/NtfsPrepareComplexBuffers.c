/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C0004EC0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002904 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003CB0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00043D0 (NtfsAllocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0006684 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C003C1F8 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsEncryptBuffers @ 0x1C004D7F4 (NtfsEncryptBuffers.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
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
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  unsigned int v18; // edx
  _DWORD *v19; // rdi
  __int64 v20; // rbx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // edi
  char v26; // al
  char v27; // bl
  unsigned int v28; // r8d
  bool v29; // al
  __int64 v30; // r12
  char v31; // cl
  __int64 v32; // r10
  __int64 v33; // r10
  __int64 v34; // rax
  char v35; // bl
  char v36; // al
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v41; // rbx
  char v42; // cl
  unsigned __int64 v43; // rdi
  unsigned __int64 v44; // r12
  __int64 v45; // rbx
  char v46; // r8
  char IsCompressionUnitFullySparse; // al
  signed __int64 v48; // rdx
  __int64 v49; // r9
  __int64 v50; // r12
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // r11d
  signed __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rbx
  char v59; // al
  __int64 v60; // rdi
  __int64 v61; // rsi
  char v62; // cl
  __int64 v63; // rdi
  __int64 v64; // rsi
  __int64 v65; // r15
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // rbx
  LONGLONG v69; // rdx
  __int64 v70; // r8
  char v71; // cl
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  int v76; // edx
  __int64 v77; // rbx
  unsigned int v78; // r13d
  unsigned int v79; // edi
  __int64 v80; // rdx
  int v81; // ecx
  int v82; // eax
  __int64 v83; // rcx
  unsigned int v84; // r9d
  unsigned int v85; // r8d
  __int64 v86; // rcx
  int v87; // r8d
  char v88; // [rsp+51h] [rbp-F7h]
  unsigned int v89; // [rsp+54h] [rbp-F4h]
  char v90; // [rsp+58h] [rbp-F0h]
  char v91; // [rsp+59h] [rbp-EFh]
  __int16 v92; // [rsp+5Ah] [rbp-EEh]
  int v93[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v94; // [rsp+68h] [rbp-E0h]
  unsigned __int64 v95; // [rsp+70h] [rbp-D8h]
  __int64 v96; // [rsp+78h] [rbp-D0h]
  unsigned int v97; // [rsp+80h] [rbp-C8h]
  unsigned int v98; // [rsp+84h] [rbp-C4h]
  __int64 v99; // [rsp+88h] [rbp-C0h]
  int v100[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+98h] [rbp-B0h]
  __int64 v102; // [rsp+A0h] [rbp-A8h]
  __int64 v103; // [rsp+A8h] [rbp-A0h]
  signed __int64 v104; // [rsp+B0h] [rbp-98h]
  __int64 v105; // [rsp+B8h] [rbp-90h]
  __int64 v106; // [rsp+C0h] [rbp-88h]
  LONGLONG v107; // [rsp+C8h] [rbp-80h] BYREF
  ULONG UncompressedBufferSize[2]; // [rsp+D0h] [rbp-78h]
  int v109; // [rsp+D8h] [rbp-70h]
  __int64 v110; // [rsp+E0h] [rbp-68h]
  __int64 v111; // [rsp+E8h] [rbp-60h]
  __int64 v112; // [rsp+F0h] [rbp-58h]
  __int64 v113; // [rsp+F8h] [rbp-50h] BYREF
  int v114[2]; // [rsp+100h] [rbp-48h]
  __int64 v117; // [rsp+168h] [rbp+20h] BYREF

  v117 = a4;
  v7 = a4;
  v9 = a1;
  v10 = a7;
  *(_QWORD *)v100 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v113 = 0LL;
  v107 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v94 = v11;
  v102 = 0LL;
  v99 = 0LL;
  v12 = 0LL;
  v91 = 0;
  v90 = 0;
  v106 = *(_QWORD *)(a3 + 616);
  *(_BYTE *)(a7 + 110) = 0;
  v92 = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 248) != 128 || (a6 & 6) != 0 || (v88 = 1, *(int *)(a3 + 192) < 0) )
    v88 = 0;
  v98 = *(_DWORD *)(a3 + 436);
  LODWORD(v95) = (v98 - 1) & a4;
  v97 = (v98 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488);
  FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v103 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  v13 = v95;
  v112 = v98;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v95 - v7 < v98 )
    v14 = (unsigned int)(v95 + UncompressedBufferSize[0] - v7);
  else
    v14 = v98;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(v10 + 76) = 0;
    return 1;
  }
  v101 = (int)(v98 - 1);
  v89 = a5;
  v109 = -v98;
  v96 = -v98;
  v110 = v96 & (v7 + v101 + a5);
  v15 = v110;
  v105 = v110;
  v16 = (v110 - 1) >> *(_BYTE *)(v94 + 488);
  v111 = v16;
  if ( v92 == (__int16)0x8000 && !*(_BYTE *)(v10 + 111) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v88 )
      {
        v58 = v103;
        if ( v103 > v110 )
        {
          v59 = NtfsLookupAllocation(v9, a3, v16, v100, v93);
          v15 = v105;
          if ( !v59 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v112 + v105;
            if ( v15 >= (v58 & v96) )
              v15 = v58 & v96;
            v105 = v15;
            v111 = (v15 - 1) >> *(_BYTE *)(v94 + 488);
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
      NtfsReleaseRangeInternal((int *)(v10 + 112));
      NtfsAcquireRange(v9, a3, v7, v105 - v7, v17, v10 + 112);
    }
    v13 = v95;
  }
  if ( !*(_BYTE *)(v10 + 105) && !*(_BYTE *)(v10 + 107) )
  {
    NtfsPurgeFileRecordCache(v9, v15);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(v10 + 107) = 1;
  }
  if ( v92 != (__int16)0x8000 || *(_BYTE *)(v10 + 111) )
  {
    v7 -= v13;
    v18 = v13 + v89;
    v89 += v13;
    v19 = (_DWORD *)v94;
    v20 = v7 >> *(_BYTE *)(v94 + 488);
    v95 = v20;
    goto LABEL_18;
  }
  v41 = v94;
  v42 = *(_BYTE *)(v94 + 488);
  v43 = v7 >> v42;
  v95 = v7 >> v42;
  v104 = v7 + v89;
  v44 = (v7 + v89 - 1LL) >> v42;
  *(_QWORD *)v114 = v44;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v42, v100, v93) )
  {
    v45 = v7;
    goto LABEL_73;
  }
  if ( NtfsIsCompressionUnitFullySparse(v9, a3, v43) )
  {
    v45 = v7 & v96;
LABEL_73:
    v103 = v45;
    goto LABEL_74;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v45 = v7 & -*(_DWORD *)(v41 + 356);
  v103 = v45;
  if ( v45 > (v45 & v96) )
  {
    v60 = v94;
    v61 = v96;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v45 >> *(_BYTE *)(v60 + 488)) - 1, v100, v93) )
        break;
      v45 -= *(unsigned int *)(v60 + 356);
    }
    while ( v45 > (v45 & v61) );
    v10 = a7;
    v43 = v95;
    goto LABEL_73;
  }
LABEL_74:
  v46 = NtfsLookupAllocation(v9, a3, v44, v100, v93);
  if ( !v46 )
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v44);
    v48 = v104;
    v49 = v101;
    if ( IsCompressionUnitFullySparse )
    {
      v50 = v110;
    }
    else
    {
      if ( v104 > (v96 & (v101 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v48 = v104;
        v49 = v101;
      }
      v50 = -*(_DWORD *)(v94 + 356) & (v7 + v89 + (__int64)(*(_DWORD *)(v94 + 356) - 1));
      v51 = v96;
      if ( v50 >= (v96 & (v49 + v50)) )
        goto LABEL_78;
      v62 = *(_BYTE *)(v94 + 488);
      v63 = v96 & (v49 + v50);
      v64 = v94;
      v65 = v96;
      v66 = v101;
      do
      {
        if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v50 >> v62, v100, v93) )
          break;
        v62 = *(_BYTE *)(v64 + 488);
        v67 = v63 - v50;
        if ( *(_QWORD *)v93 << v62 < v67 )
          v67 = *(_QWORD *)v93 << v62;
        v50 += v67;
        v63 = v65 & (v66 + v50);
      }
      while ( v50 < v63 );
      v10 = a7;
      v7 = v117;
      v45 = v103;
      v43 = v95;
      v48 = v104;
      v49 = v101;
    }
    v51 = v96;
LABEL_78:
    v46 = 0;
    goto LABEL_79;
  }
  v48 = v104;
  v50 = v104;
  v51 = v96;
  v49 = v101;
LABEL_79:
  *(_QWORD *)(v10 + 144) = v45;
  if ( v45 < *(_QWORD *)(v10 + 16) )
    *(_QWORD *)(v10 + 16) = v45;
  if ( v45 < v7 )
  {
    v52 = v51 & (v49 + v7);
    if ( v52 >= v50 )
      v52 = v50;
  }
  else
  {
    v52 = v7;
  }
  *(_QWORD *)(v10 + 152) = v52;
  v53 = v98;
  if ( v48 <= (__int64)(v109 & (unsigned __int64)(v7 + (int)(v98 - 1))) )
  {
    v54 = *(_QWORD *)(v10 + 152);
    if ( v54 != v7 || !v46 )
      goto LABEL_86;
    goto LABEL_148;
  }
  if ( v46 )
  {
LABEL_148:
    v54 = v48;
    goto LABEL_86;
  }
  v54 = v48 & v109;
LABEL_86:
  *(_QWORD *)(v10 + 160) = v54;
  if ( v54 >= v48 )
    v50 = v54;
  *(_QWORD *)(v10 + 168) = v50;
  if ( v46 || ((v53 - 1) & (unsigned int)v50) != 0 || v105 <= v50 )
  {
    *(_QWORD *)(v10 + 176) = v50;
  }
  else
  {
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 176), a3, 0LL);
      *(_BYTE *)(v10 + 107) = 1;
    }
    v68 = *(_QWORD *)v114;
    NtfsPreloadAllocationInternal(v9, a3, 0, v43, *(__int64 *)v114, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v68,
                             (int)v100,
                             (int)v93,
                             0LL,
                             &v107,
                             0LL,
                             0LL)
      || *(_QWORD *)v100 == -1LL )
    {
      v69 = v107;
      v70 = *(_QWORD *)v93;
      if ( v107 - *(_QWORD *)v93 > (__int64)(v68 - v43) )
      {
        v69 = v68 + *(_QWORD *)v93 - v43;
        v107 = v69;
      }
      if ( *(__int64 *)v93 > v111 - v68 + 1 )
      {
        v69 += v111 - *(_QWORD *)v93 - v68 + 1;
        v107 = v69;
        v70 = v111 - v68 + 1;
        *(_QWORD *)v93 = v70;
      }
      v71 = *(_BYTE *)(v94 + 488);
      v72 = v96 & ((v68 + v70 - v69) << v71);
      v73 = v96 & (v101 + ((v70 + v68) << v71));
      v50 = *(_QWORD *)(v10 + 168);
      v74 = *(unsigned int *)(a3 + 440);
      if ( v74 > v50 - v72 )
      {
        v50 = v74 + v72;
        if ( v74 > v73 - v72 )
          v50 = v73;
      }
    }
    else
    {
      v50 = *(_QWORD *)(v10 + 168);
    }
    *(_QWORD *)(v10 + 176) = v50;
    if ( *(_BYTE *)(v10 + 105) )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 176), 0LL);
      *(_BYTE *)(v10 + 107) = 0;
      v50 = *(_QWORD *)(v10 + 176);
    }
  }
  if ( v50 > *(_QWORD *)(v10 + 24) )
    *(_QWORD *)(v10 + 24) = v50;
  *(_BYTE *)(v10 + 111) = 1;
  v55 = *(_QWORD *)(v10 + 144);
  v18 = v89;
  if ( v55 < v7 )
  {
    v18 = v7 - v55 + v89;
    v89 = v18;
    v7 = *(_QWORD *)(v10 + 144);
    v56 = v94;
    v43 = v7 >> *(_BYTE *)(v94 + 488);
    v95 = v43;
  }
  else
  {
    v56 = v94;
  }
  v12 = (v50 >> *(_BYTE *)(v56 + 488)) - v43;
  v20 = v95;
  v19 = (_DWORD *)v94;
LABEL_18:
  if ( v92 != (__int16)0x8000 )
  {
    v21 = v98;
    if ( v18 <= v98 )
      v21 = v18;
    v89 = v21;
    v22 = v98 + v19[89];
    if ( v22 > dword_1C00A44A0 )
      v22 = dword_1C00A44A0;
    LODWORD(v117) = v22;
    NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (unsigned int *)&v117, 0);
    v24 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v23, UncompressedBufferSize[0], v10);
    *(_DWORD *)(v10 + 76) = v24;
    v25 = (unsigned int)(v24 + v19[120]) >> *(_DWORD *)(v94 + 488);
    if ( *(_BYTE *)(v10 + 105) )
    {
      v102 = v20;
      v34 = v97;
      v99 = v97;
      v12 = v25;
      goto LABEL_49;
    }
    v26 = NtfsLookupAllocation(v9, a3, v20, v100, v93);
    v27 = v26;
    if ( v26 )
    {
      v28 = v97;
    }
    else
    {
      v28 = v97;
      if ( *(__int64 *)v93 >= v97 )
        goto LABEL_45;
    }
    v29 = v26 && *(__int64 *)v93 >= v25;
    v30 = *(_QWORD *)(a3 + 448);
    if ( v29 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v25 == v28
        || *(__int64 *)v93 < v28
        && (!(unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v93 + v95, &v113, &v107) || v113 != -1) )
      {
        v27 = 1;
        if ( v25 >= v97 )
        {
LABEL_44:
          *(_QWORD *)(a3 + 448) = v30;
LABEL_45:
          v12 = v25;
          if ( v27 && *(__int64 *)v93 >= v25 )
            v12 = 0LL;
          goto LABEL_48;
        }
LABEL_35:
        v102 = v95;
        if ( v27 )
          v102 = v95 + v25;
        v31 = *(_BYTE *)(v94 + 488);
        v32 = v89;
        if ( v98 )
          v32 = v98;
        v33 = (*(unsigned int *)(v94 + 480) + v32) >> v31;
        if ( v98
          && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
          && (__int64)(v33 + v95) > (__int64)(~(unsigned __int64)(v98 - 1) & (*(_QWORD *)(a3 + 448) + v98 - 1LL)) >> v31 )
        {
          NtfsDeleteAllocation(v9, v33 + v95 - 1, 1, 0);
          v99 = 0LL;
        }
        else
        {
          v99 = v95 - v102 + v33;
        }
        v90 = 1;
        goto LABEL_44;
      }
    }
    else if ( v7 + v112 > v30 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v112;
    }
    v27 = 0;
    goto LABEL_35;
  }
  v57 = *(_QWORD *)(v10 + 152);
  if ( v7 < v57 || v7 >= *(_QWORD *)(v10 + 160) )
  {
    if ( v7 >= *(_QWORD *)(v10 + 168) )
    {
      LODWORD(v117) = *(_DWORD *)(v10 + 176) - *(_DWORD *)(v10 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v10, (unsigned int *)&v117, 1u);
      *(_DWORD *)(v10 + 76) = v117 & -v19[91];
      goto LABEL_48;
    }
    v75 = *(unsigned int *)(v10 + 8);
    v76 = *(_DWORD *)v10;
    if ( v7 >= v57 )
    {
      v77 = (unsigned int)(*(_DWORD *)(v10 + 168) - *(_DWORD *)(v10 + 160));
      v78 = 0;
      v79 = v75 + v76 - v7;
    }
    else
    {
      v77 = (unsigned int)(v57 - *(_DWORD *)(v10 + 144));
      v78 = v76 - v7;
      v79 = *(_QWORD *)(v10 + 152) - v76;
      if ( v57 - *(_QWORD *)v10 >= v75 )
        v79 = *(_DWORD *)(v10 + 8);
    }
    LODWORD(v117) = v77;
    NtfsAllocateCompressionBuffer(a1, a3, a2, v10, (unsigned int *)&v117, 0);
    v80 = v78;
    v9 = a1;
    NtfsPrepareSparseWriteBuffer(
      a1,
      v80,
      v79,
      (unsigned int)v77,
      *(_QWORD *)(v10 + 48),
      *(_DWORD *)(v10 + 64),
      *(_QWORD *)(v10 + 32));
    if ( (a6 & 6) == 0
      && *(_DWORD *)(a3 + 248) == 128
      && _bittest16((const signed __int16 *)(a3 + 444), 0xEu)
      && !*(_QWORD *)(a3 + 488)
      && v106 != -1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 793109LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 793109LL);
      __debugbreak();
    }
    if ( v88 )
    {
      v82 = *(_DWORD *)(a3 + 192);
      if ( (v82 & 0x6000000) != 0 )
      {
        if ( (v82 & 0x2000000) != 0 && v7 < v106 )
        {
          v83 = (unsigned int)v77;
        }
        else
        {
          if ( (v82 & 0x4000000) == 0 )
            goto LABEL_196;
          v83 = (unsigned int)v77;
          if ( v77 + v7 < v106 )
            goto LABEL_196;
        }
        if ( v83 + v7 > v106 )
        {
          if ( v7 >= v106 )
          {
            v84 = v77;
            v85 = 0;
          }
          else
          {
            v84 = v77 + v7 - v106;
            v85 = v106 - v7;
          }
        }
        else
        {
          v84 = 0;
          v85 = v77;
        }
        v86 = *(_QWORD *)(v10 + 32);
        if ( (v82 & 0x2000000) != 0 )
        {
          v84 = v85;
          v87 = v7;
        }
        else
        {
          v86 += v85;
          v87 = v85 + v7;
        }
        NtfsEncryptBuffers(v86, a3, v87, v84, v86, v86);
        goto LABEL_196;
      }
      NtfsEncryptBuffers(v81, a3, v7, v77, *(_QWORD *)(v10 + 32), *(_QWORD *)(v10 + 32));
    }
LABEL_196:
    *(_DWORD *)(v10 + 76) = v77;
    goto LABEL_48;
  }
  v91 = 1;
LABEL_48:
  v34 = v99;
LABEL_49:
  if ( v12 || v34 )
  {
    v35 = 0;
    LOBYTE(v117) = 0;
    if ( !*(_BYTE *)(v10 + 107) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 176), a3, 0LL);
      *(_BYTE *)(v10 + 107) = 1;
      v35 = 1;
      LOBYTE(v117) = 1;
    }
    NtfsReallocateRange(v9, v95, v12, 0LL, 0, *(_BYTE *)(v10 + 105));
    if ( v35 )
    {
      NtfsReleaseFcbEx(v9, *(_QWORD *)(a3 + 176), 0LL);
      *(_BYTE *)(v10 + 107) = 0;
    }
    v36 = 1;
  }
  else
  {
    v36 = v90;
  }
  if ( !*(_BYTE *)(v10 + 105) )
  {
    if ( v36 )
    {
      if ( (*(_DWORD *)(a3 + 192) & 0x10) != 0 )
      {
        v37 = *(_QWORD *)(a3 + 176);
        v38 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v37 + 160) != v38 )
        {
          *(_QWORD *)(v37 + 160) = v38;
          *(_DWORD *)(*(_QWORD *)(a3 + 176) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v39 = v7 + v89;
      if ( v39 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v39;
    }
  }
  if ( !v91 )
    return 1;
  *(_DWORD *)(v10 + 76) = 0;
  return 0;
}
