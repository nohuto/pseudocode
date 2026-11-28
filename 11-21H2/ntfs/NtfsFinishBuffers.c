/*
 * XREFs of NtfsFinishBuffers @ 0x1C0002998
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsFillMdl @ 0x1C0001BFC (NtfsFillMdl.c)
 *     NtfsMapCompressionContext @ 0x1C0003A98 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003AF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsCopyIntoMdl @ 0x1C004D0C8 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C004D2FC (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsPersistDelayedAllocation @ 0x1C00CCC90 (NtfsPersistDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        ULONG a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r10
  void *v10; // rbx
  NTSTATUS v11; // edi
  __int64 v12; // rdx
  UCHAR *PoolWithTag; // r12
  ULONG v15; // r8d
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // r14
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  ULONG v23; // r9d
  char *v24; // rcx
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // r9
  unsigned int v29; // r10d
  char v30; // al
  __int64 v31; // rcx
  bool v32; // zf
  ULONG v33; // r8d
  ULONG v34; // edx
  PVOID v35; // rax
  UCHAR *v36; // rdx
  ULONG v37; // edi
  UCHAR *v38; // rax
  ULONG v39; // edi
  size_t v40; // r8
  unsigned int v41; // r9d
  unsigned int v42; // r8d
  unsigned __int32 v43; // eax
  PVOID v44; // rax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int i; // ecx
  int v48; // eax
  void *v49; // rcx
  ULONG v50; // r8d
  UCHAR *v51; // r10
  NTSTATUS v52; // eax
  unsigned int v53; // r8d
  __int64 v54; // rax
  unsigned int v55; // ecx
  int v56; // eax
  size_t v57; // r8
  __int64 v58; // rax
  char v59; // cl
  int v60; // r8d
  __int64 v61; // r11
  __int64 v62; // rdx
  __int64 v63; // r12
  int v64; // eax
  __int64 v65; // r9
  _QWORD *v66; // r12
  _QWORD *v67; // rcx
  _QWORD *v68; // rax
  _QWORD *v69; // rax
  __int64 v70; // rdx
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  int v73; // eax
  char v74; // [rsp+50h] [rbp-198h]
  char v75; // [rsp+50h] [rbp-198h]
  char v76; // [rsp+51h] [rbp-197h]
  char v77; // [rsp+52h] [rbp-196h]
  unsigned __int32 CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  unsigned int v79; // [rsp+54h] [rbp-194h]
  int v80; // [rsp+54h] [rbp-194h]
  int v81; // [rsp+54h] [rbp-194h]
  ULONG UncompressedFragmentSize; // [rsp+58h] [rbp-190h]
  unsigned int v83; // [rsp+5Ch] [rbp-18Ch]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-180h]
  UCHAR *v85; // [rsp+70h] [rbp-178h]
  void *Src; // [rsp+78h] [rbp-170h]
  UCHAR *Srca; // [rsp+78h] [rbp-170h]
  UCHAR *Srcb; // [rsp+78h] [rbp-170h]
  ULONG CompressedBufferSize; // [rsp+80h] [rbp-168h]
  unsigned int v90; // [rsp+84h] [rbp-164h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-160h] BYREF
  __int64 v92; // [rsp+90h] [rbp-158h]
  void *v93; // [rsp+98h] [rbp-150h]
  ULONG v94; // [rsp+A0h] [rbp-148h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-144h]
  __int64 v96; // [rsp+A8h] [rbp-140h]
  __int64 v97; // [rsp+B0h] [rbp-138h] BYREF
  ULONG v98; // [rsp+B8h] [rbp-130h] BYREF
  ULONG v99; // [rsp+BCh] [rbp-12Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-128h] BYREF
  unsigned int v101; // [rsp+C4h] [rbp-124h]
  __int64 v102; // [rsp+C8h] [rbp-120h]
  __int64 v103; // [rsp+D0h] [rbp-118h]
  __int64 v104; // [rsp+D8h] [rbp-110h]
  __int64 v105; // [rsp+E0h] [rbp-108h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+E8h] [rbp-100h] BYREF
  ULONG v107; // [rsp+F4h] [rbp-F4h] BYREF
  __int64 v108; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v109; // [rsp+100h] [rbp-E8h]
  __int64 v110; // [rsp+108h] [rbp-E0h]
  __int64 v111; // [rsp+110h] [rbp-D8h]
  __int64 v112; // [rsp+118h] [rbp-D0h]
  __int64 v113; // [rsp+130h] [rbp-B8h]
  __int64 v114; // [rsp+138h] [rbp-B0h]
  __int64 v115; // [rsp+140h] [rbp-A8h]
  __int64 v116; // [rsp+148h] [rbp-A0h]
  _QWORD v117[8]; // [rsp+160h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v104 = a2;
  v115 = a1;
  v116 = a2;
  v109 = a3;
  v112 = a7;
  v10 = 0LL;
  v105 = 0LL;
  v108 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v97 = 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v96 = v12;
  v114 = v12;
  v77 = 0;
  PoolWithTag = 0LL;
  v85 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_3;
    v58 = *(_QWORD *)(a1 + 184);
    if ( !v58 || *(_QWORD *)(v58 + 80) != a3 )
      goto LABEL_3;
    v59 = 0;
    v60 = *(_DWORD *)(a3 + 436);
    v61 = -v60;
    v62 = a4 & v61;
    v109 = a4 + a5;
    v63 = v61 & v109;
    if ( v109 < *(_QWORD *)(a7 + 24) )
    {
      if ( v63 <= v62 )
        goto LABEL_171;
      v73 = NtfsPersistDelayedAllocation(a1, v62 >> *(_BYTE *)(v96 + 488), (v63 >> *(_BYTE *)(v96 + 488)) - 1, 0LL);
      v11 = v73;
      v81 = v73;
      if ( v73 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v73 < 0xFFFFFFED
          && v73 != -1073741802
          && v73 != -1073741807
          && (unsigned int)(v73 + 2147483643) > 1
          && v73 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v73, 794962LL);
        }
        NtfsRaiseStatusInternal(a1, v81, 0, 0, 794962LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v96 + 24) & 0x8000000) != 0
            && !(unsigned __int8)NtfsReserveClusters(a1, a3, (_DWORD)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 794986LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794986LL);
            __debugbreak();
          }
        }
        else
        {
          v63 = 0LL;
        }
        v59 = 1;
        goto LABEL_172;
      }
    }
    else
    {
      v64 = NtfsPersistDelayedAllocation(
              a1,
              v62 >> *(_BYTE *)(v96 + 488),
              ((v61 & (a5 + a4 + v60 - 1)) >> *(_BYTE *)(v96 + 488)) - 1,
              0LL);
      v11 = v64;
      v80 = v64;
      if ( v64 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v64 < 0xFFFFFFED
          && v64 != -1073741802
          && v64 != -1073741807
          && (unsigned int)(v64 + 2147483643) > 1
          && v64 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 794906LL);
        }
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 794906LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( !*(_BYTE *)(a3 + 444) )
        {
          v59 = 0;
LABEL_171:
          v63 = 0LL;
LABEL_172:
          if ( v63 > *(_QWORD *)(a3 + 448) )
            *(_QWORD *)(a3 + 448) = v63;
          if ( v59 )
            NtfsCheckpointCurrentTransaction(a1);
          v8 = v104;
LABEL_3:
          if ( v8 == *(_QWORD *)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
          {
            if ( *(_BYTE *)(a7 + 107) )
            {
              v75 = 0;
              NtfsCheckpointCurrentTransaction(a1);
              *(_DWORD *)(a1 + 4) &= ~0x2000u;
              v66 = (_QWORD *)(a1 + 144);
              while ( 1 )
              {
                v67 = (_QWORD *)*v66;
                if ( (_QWORD *)*v66 == v66 )
                  break;
                v68 = *(_QWORD **)(a3 + 176);
                if ( v67 - 10 == v68 )
                {
                  v69 = v68 + 10;
                  v70 = *v69;
                  v71 = (_QWORD *)v69[1];
                  if ( *(_QWORD **)(*v69 + 8LL) != v69 || (_QWORD *)*v71 != v69 )
                    goto LABEL_234;
                  *v71 = v70;
                  *(_QWORD *)(v70 + 8) = v71;
                  v75 = 1;
                }
                else
                {
                  NtfsReleaseFcbEx(a1, v67 - 10, 0LL);
                }
              }
              if ( v75 )
              {
                v72 = (_QWORD *)(*(_QWORD *)(a3 + 176) + 80LL);
                if ( (_QWORD *)v67[1] != v66 )
LABEL_234:
                  __fastfail(3u);
                *v72 = v67;
                v72[1] = v66;
                v67[1] = v72;
                *v66 = v72;
                LOBYTE(v65) = 1;
                NtfsDeallocateCompressionBuffer(a1, v104, a7, v65);
                NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0LL);
                *(_BYTE *)(a7 + 107) = 0;
              }
            }
            *(_BYTE *)(a7 + 109) = 0;
          }
          return (unsigned int)v11;
        }
        if ( (*(_DWORD *)(v96 + 24) & 0x8000000) != 0
          && !(unsigned __int8)NtfsReserveClusters(a1, a3, (_DWORD)Src, a5, 1) )
        {
          NtfsAllocateDiskFullContext(a1, a5);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 794933LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794933LL);
          __debugbreak();
        }
        v63 = v109;
LABEL_213:
        v59 = 0;
        goto LABEL_172;
      }
    }
    v63 = 0LL;
    goto LABEL_213;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 192) >= 0 && *(_DWORD *)(a3 + 248) == 128 && qword_1C00A4258 )
  {
    NtfsDecryptBuffers(a1, v8, a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v12 = v96;
    v8 = v104;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_163:
      LOBYTE(v12) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v12, 0LL);
      return (unsigned int)v11;
    }
    v15 = *(_DWORD *)(a3 + 436);
    v94 = v15;
    CompressBufferWorkSpaceSize[2] = v15;
    v16 = *(unsigned int *)(v12 + 480);
    v101 = ((unsigned int)v16 + v15) >> *(_DWORD *)(v12 + 488);
    v90 = 0;
    v83 = 0;
    v17 = *(_QWORD *)(a7 + 48);
    v92 = v17;
    if ( v17 )
    {
      v111 = v17;
    }
    else
    {
      v92 = *(_QWORD *)(v8 + 8);
      v111 = v92;
    }
    FragmentOffset = a4 & (v15 - 1);
    v18 = (a4 + v16 - FragmentOffset) >> *(_BYTE *)(v12 + 488);
    v103 = v18;
    v19 = NtfsLookupAllocation(a1, a3, v18, &v105, &v97);
    v20 = v105;
    if ( !v19 )
      v20 = -1LL;
    v105 = v20;
    v21 = v97;
    if ( v97 >= 0x7FFFFFFFFFFFFFFFLL - v18 )
    {
      v74 = 0;
    }
    else
    {
      v74 = 1;
      if ( v20 != -1 )
      {
LABEL_17:
        v102 = v21 + v103;
        v22 = v94;
        v23 = a5;
        v110 = (__int64)(-v94 & ((unsigned __int64)Src + v94 - 1 + a5)) >> *(_BYTE *)(v96 + 488);
        while ( 1 )
        {
          if ( !v23 )
          {
LABEL_162:
            LOBYTE(v22) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v22, 0LL);
            goto LABEL_163;
          }
          v24 = (char *)NtfsMapCompressionContext(a7, v104);
          v93 = v24;
          if ( v24 )
            v93 = &v24[*(unsigned int *)(a7 + 64)];
          v25 = v108;
          v26 = v74;
          while ( 1 )
          {
            v27 = v102;
LABEL_23:
            v28 = v103;
            if ( !v26 )
              break;
            v29 = v101;
            if ( v97 >= v101 || v97 + v103 != v27 )
              goto LABEL_34;
            v97 += v25;
            while ( 1 )
            {
              v27 += v25;
              v102 = v27;
              if ( v27 >= v110 )
              {
                v26 = 1;
                v74 = 1;
                goto LABEL_23;
              }
              v30 = NtfsLookupAllocation(a1, a3, v27, &v105, &v108);
              v31 = v105;
              if ( !v30 )
                v31 = -1LL;
              v105 = v31;
              v25 = v108;
              if ( v108 >= 0x7FFFFFFFFFFFFFFFLL - v102 )
                break;
              v26 = 1;
              v74 = 1;
              v32 = v31 == -1;
              v27 = v102;
              if ( !v32 )
                goto LABEL_23;
            }
            v26 = (char)v10;
            v74 = (char)v10;
          }
          v29 = v101;
LABEL_34:
          if ( v97 >= v29 )
          {
            v33 = v94;
            v97 -= v29;
          }
          else
          {
            v33 = (_DWORD)v97 << *(_DWORD *)(v96 + 488);
            v97 = (__int64)v10;
          }
          CompressedBufferSize = v33;
          v103 += v29;
          v113 = v29 + v28;
          v34 = a5;
          if ( v94 - FragmentOffset <= a5 )
            v34 = v94 - FragmentOffset;
          UncompressedFragmentSize = v34;
          CompressBufferWorkSpaceSize[1] = v34;
          v76 = (char)v10;
          if ( !v33 )
            break;
          if ( v33 == v94 )
          {
            NtfsCopyIntoMdl(a1, v92, v34, *(_DWORD *)(a7 + 64) + v83, *(_QWORD *)(a7 + 32) + v90 + FragmentOffset);
          }
          else
          {
            if ( v93 != v10 )
            {
              if ( v34 >= v94 )
              {
                if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) == 1 )
                {
                  v38 = (UCHAR *)v93 + v83;
                  v39 = UncompressedFragmentSize;
                }
                else
                {
                  v39 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v85 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             UncompressedFragmentSize,
                                             0x4446744Eu);
                    v85 = PoolWithTag;
                  }
                  v38 = PoolWithTag;
                }
                for ( Srcb = v38; ; v38 = Srcb )
                {
                  v11 = RtlDecompressBufferEx2(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          v38,
                          v39,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                          CompressedBufferSize,
                          0x1000u,
                          FinalUncompressedSize,
                          v10);
                  if ( PoolWithTag && (v11 >= 0 || v76 != (_BYTE)v10) )
                  {
                    v57 = UncompressedFragmentSize;
                    if ( v11 >= 0 )
                      v57 = FinalUncompressedSize[0];
                    memmove((char *)v93 + v83, Srcb, v57);
                  }
                  if ( v11 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                  {
                    v22 = (unsigned int)v11;
                    if ( (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && v11 != -1073741807
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 794759LL);
                    }
                  }
                  v11 = (int)v10;
                  if ( v76 != (_BYTE)v10 )
                  {
LABEL_155:
                    PoolWithTag = v85;
                    goto LABEL_156;
                  }
                  v39 = UncompressedFragmentSize;
                  memset(Srcb, 219, UncompressedFragmentSize);
                  v76 = 1;
                  PoolWithTag = v85;
                }
              }
              else
              {
                if ( *(void **)(a7 + 96) == v10 )
                {
                  CompressBufferWorkSpaceSize[0] = (unsigned int)v10;
                  CompressFragmentWorkSpaceSize = (unsigned int)v10;
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               CompressBufferWorkSpaceSize,
                                               &CompressFragmentWorkSpaceSize);
                  if ( (CompressionWorkSpaceSize & 0x80000000) != 0 )
                  {
                    v10 = (void *)CompressionWorkSpaceSize;
                    if ( NtfsStatusDebugFlags
                      && CompressionWorkSpaceSize < 0xFFFFFFED
                      && CompressionWorkSpaceSize != -1073741802
                      && CompressionWorkSpaceSize != -1073741807
                      && CompressionWorkSpaceSize + 2147483643 > 1
                      && CompressionWorkSpaceSize != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 794515LL);
                    }
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794515LL);
                  }
                  else
                  {
                    if ( CompressFragmentWorkSpaceSize == (_DWORD)v10 )
                      goto LABEL_46;
                    v35 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = v35;
                    if ( v35 )
                      goto LABEL_46;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v77 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C00A44C0;
                }
LABEL_46:
                if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) == 1 )
                {
                  v36 = (UCHAR *)v93 + v83;
                  v37 = UncompressedFragmentSize;
                }
                else
                {
                  v37 = UncompressedFragmentSize;
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedFragmentSize, 0x4446744Eu);
                  v85 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)(PoolType | 0x10),
                                             UncompressedFragmentSize,
                                             0x4446744Eu);
                    v85 = PoolWithTag;
                  }
                  v36 = PoolWithTag;
                }
                for ( Srca = v36; ; v36 = Srca )
                {
                  v11 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          v36,
                          v37,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                          CompressedBufferSize,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  if ( PoolWithTag && (v11 >= 0 || v76 != (_BYTE)v10) )
                  {
                    v40 = UncompressedFragmentSize;
                    if ( v11 >= 0 )
                      v40 = FinalUncompressedSize[0];
                    memmove((char *)v93 + v83, Srca, v40);
                  }
                  if ( v11 >= 0 )
                    break;
                  if ( NtfsStatusDebugFlags )
                  {
                    v22 = (unsigned int)v11;
                    if ( (unsigned int)v11 < 0xFFFFFFED
                      && v11 != -1073741802
                      && v11 != -1073741807
                      && (unsigned int)(v11 + 2147483643) > 1
                      && v11 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 794622LL);
                    }
                  }
                  v11 = (int)v10;
                  if ( v76 != (_BYTE)v10 )
                    goto LABEL_155;
                  v37 = UncompressedFragmentSize;
                  memset(Srca, 223, UncompressedFragmentSize);
                  v76 = 1;
                  PoolWithTag = v85;
                }
              }
              memset(
                (char *)v93 + v83 + FinalUncompressedSize[0],
                0,
                UncompressedFragmentSize - FinalUncompressedSize[0]);
              goto LABEL_156;
            }
            memset(v117, 0, sizeof(v117));
            NumberOfBytes = UncompressedFragmentSize;
            v99 = (unsigned int)v10;
            *(_QWORD *)FinalUncompressedSize = v10;
            v117[0] = v10;
            LODWORD(v117[1]) = 64;
            v117[4] = v10;
            v117[5] = 0x2000LL;
            if ( *(void **)(a7 + 96) == v10 )
            {
              v107 = (unsigned int)v10;
              v98 = (unsigned int)v10;
              v43 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v107, &v98);
              v11 = v43;
              if ( (v43 & 0x80000000) != 0 )
              {
                v10 = (void *)v43;
                if ( NtfsStatusDebugFlags
                  && v43 < 0xFFFFFFED
                  && v43 != -1073741802
                  && v43 != -1073741807
                  && v43 + 2147483643 > 1
                  && v43 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v43, 794340LL);
                }
                NtfsRaiseStatusInternal(a1, (_DWORD)v10, 0, 0, 794340LL);
              }
              if ( v98 != (_DWORD)v10 )
              {
                v44 = ExAllocatePoolWithTag(PoolType, v98, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v44;
                if ( !v44 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v77 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C00A44C0;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) != 1 )
            {
              v45 = 4096;
              if ( UncompressedFragmentSize < 0x1000 )
                v45 = UncompressedFragmentSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v45, 0x4446744Eu);
              v85 = PoolWithTag;
              if ( !PoolWithTag )
              {
                v46 = 4096;
                if ( UncompressedFragmentSize < 0x1000 )
                  v46 = UncompressedFragmentSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 0x4446744Eu);
                v85 = PoolWithTag;
              }
            }
            v22 = *(_QWORD *)FinalUncompressedSize;
            for ( i = UncompressedFragmentSize; i; NumberOfBytes = i )
            {
              v48 = 4096;
              if ( i < 0x1000 )
                v48 = i;
              v49 = (void *)NtfsReservedMapBuffer(
                              v96 + 5448,
                              v92,
                              v117,
                              *(_DWORD *)(a7 + 64) + v83 + UncompressedFragmentSize - i,
                              v48);
              v93 = v49;
              v50 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v50 = NumberOfBytes;
              v51 = PoolWithTag;
              if ( !PoolWithTag )
                v51 = (UCHAR *)v49;
              v52 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v51,
                      v50,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                      CompressedBufferSize,
                      FragmentOffset + UncompressedFragmentSize - NumberOfBytes,
                      0x1000u,
                      &v99,
                      *(PVOID *)(a7 + 96));
              v11 = v52;
              v79 = v52;
              if ( PoolWithTag && v52 >= 0 )
                memmove(v93, PoolWithTag, v99);
              NtfsReservedUnmapBuffer(v96 + 5448, v117);
              if ( v11 >= 0 )
              {
                v22 = v99 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize = v22;
                v55 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags
                  && v79 < 0xFFFFFFED
                  && v79 != -1073741802
                  && v79 != -1073741807
                  && v79 + 2147483643 > 1
                  && v79 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v79, 794436LL);
                }
                v11 = (int)v10;
                v53 = 4096;
                if ( NumberOfBytes < 0x1000 )
                  v53 = NumberOfBytes;
                NtfsFillMdl(a1, v92, v53, *(_DWORD *)(a7 + 64) + v83 + UncompressedFragmentSize - NumberOfBytes, 0xDFu);
                v54 = 4096LL;
                v55 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v54 = NumberOfBytes;
                v22 = v54 + *(_QWORD *)FinalUncompressedSize;
                *(_QWORD *)FinalUncompressedSize += v54;
                PoolWithTag = v85;
              }
              v56 = v55;
              if ( v55 > 0x1000 )
                v56 = 4096;
              i = v55 - v56;
            }
            if ( v11 >= 0 && UncompressedFragmentSize != (_DWORD)v22 )
            {
              v41 = v83 + v22 + *(_DWORD *)(a7 + 64);
              v42 = UncompressedFragmentSize - v22;
              goto LABEL_74;
            }
          }
LABEL_156:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (UCHAR *)v10;
            v85 = (UCHAR *)v10;
          }
          if ( v77 != (_BYTE)v10 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v77 = (char)v10;
            *(_QWORD *)(a7 + 96) = v10;
          }
          if ( v11 < 0 )
            goto LABEL_162;
          FragmentOffset = (unsigned int)v10;
          v83 += UncompressedFragmentSize;
          v90 += CompressedBufferSize;
          v23 = a5 - UncompressedFragmentSize;
          a5 -= UncompressedFragmentSize;
        }
        v41 = *(_DWORD *)(a7 + 64) + v83;
        v42 = v34;
LABEL_74:
        NtfsFillMdl(a1, v92, v42, v41, (unsigned __int8)v10);
        goto LABEL_156;
      }
    }
    v21 = 0LL;
    v97 = 0LL;
    goto LABEL_17;
  }
  return 0LL;
}
