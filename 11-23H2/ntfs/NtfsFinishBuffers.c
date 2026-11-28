/*
 * XREFs of NtfsFinishBuffers @ 0x1C001FD50
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0021E48 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0022108 (NtfsMapCompressionContext.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C003D836 (NtfsCopyIntoMdl.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsDecryptBuffers @ 0x1C004FD10 (NtfsDecryptBuffers.c)
 *     NtfsFillMdl @ 0x1C0050464 (NtfsFillMdl.c)
 *     NtfsReservedMapBuffer @ 0x1C0052518 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C00525A8 (NtfsReservedUnmapBuffer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistDelayedAllocation @ 0x1C01538C0 (NtfsPersistDelayedAllocation.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r10
  __int64 v10; // rdx
  int v11; // r14d
  __int64 v12; // rcx
  UCHAR *v13; // r12
  __int64 v14; // rax
  char v15; // cl
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r12
  ULONG v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rsi
  LONGLONG v23; // rsi
  char v24; // al
  LONGLONG v25; // rdx
  LONGLONG v26; // rcx
  __int64 v27; // rdx
  char *v28; // rcx
  LONGLONG v29; // r8
  char i; // al
  LONGLONG v31; // rcx
  LONGLONG v32; // r9
  char v33; // al
  LONGLONG v34; // rcx
  bool v35; // zf
  ULONG v36; // r8d
  ULONG v37; // edx
  UCHAR *v38; // rax
  ULONG v39; // r14d
  PVOID PoolWithTag; // rax
  UCHAR *v41; // rdx
  ULONG v42; // r14d
  __int64 v43; // r9
  __int64 v44; // r8
  PVOID v45; // rax
  unsigned int v46; // eax
  unsigned int v47; // eax
  ULONG v48; // edx
  unsigned int j; // ecx
  int v50; // eax
  void *v51; // rcx
  ULONG v52; // r8d
  UCHAR *v53; // r10
  NTSTATUS v54; // eax
  __int64 v55; // r8
  __int64 v56; // rax
  unsigned int v57; // ecx
  int v58; // eax
  size_t v59; // r8
  size_t v60; // r8
  _QWORD *v61; // rax
  __int64 v62; // r9
  _QWORD *v63; // r12
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  _QWORD *v66; // rax
  __int64 v67; // rdx
  _QWORD *v68; // rcx
  _QWORD *v69; // rax
  int CompressedBufferSize; // [rsp+20h] [rbp-1F8h]
  char v71; // [rsp+50h] [rbp-1C8h]
  char v72; // [rsp+50h] [rbp-1C8h]
  char v73; // [rsp+51h] [rbp-1C7h]
  char v74; // [rsp+52h] [rbp-1C6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1C4h]
  unsigned int v76; // [rsp+54h] [rbp-1C4h]
  ULONG UncompressedBufferSize; // [rsp+58h] [rbp-1C0h]
  unsigned int v78; // [rsp+5Ch] [rbp-1BCh]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-1B0h]
  UCHAR *v80; // [rsp+70h] [rbp-1A8h]
  void *Src; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srca; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+78h] [rbp-1A0h]
  ULONG v84; // [rsp+80h] [rbp-198h]
  unsigned int v85; // [rsp+84h] [rbp-194h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-190h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-188h] BYREF
  void *v88; // [rsp+98h] [rbp-180h]
  __int64 v89; // [rsp+A0h] [rbp-178h]
  ULONG v90; // [rsp+A8h] [rbp-170h]
  ULONG FragmentOffset; // [rsp+ACh] [rbp-16Ch]
  LONGLONG v92; // [rsp+B0h] [rbp-168h] BYREF
  ULONG v93; // [rsp+B8h] [rbp-160h] BYREF
  ULONG v94; // [rsp+BCh] [rbp-15Ch] BYREF
  __int64 v95; // [rsp+C0h] [rbp-158h]
  LONGLONG v96; // [rsp+C8h] [rbp-150h]
  LONGLONG v97; // [rsp+D0h] [rbp-148h]
  LONGLONG v98; // [rsp+D8h] [rbp-140h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-138h]
  _WORD *v100; // [rsp+E8h] [rbp-130h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-128h] BYREF
  ULONG v102[3]; // [rsp+F4h] [rbp-124h] BYREF
  LONGLONG v103; // [rsp+108h] [rbp-110h] BYREF
  _QWORD *v104; // [rsp+110h] [rbp-108h]
  __int64 v105; // [rsp+118h] [rbp-100h]
  _BYTE *v106; // [rsp+120h] [rbp-F8h]
  __int64 v107; // [rsp+128h] [rbp-F0h]
  LONGLONG v108; // [rsp+130h] [rbp-E8h]
  __int64 v109; // [rsp+138h] [rbp-E0h]
  __int64 v110; // [rsp+140h] [rbp-D8h]
  LONGLONG v111; // [rsp+148h] [rbp-D0h]
  LONGLONG v112; // [rsp+150h] [rbp-C8h]
  LONGLONG v113; // [rsp+160h] [rbp-B8h]
  __int64 v114; // [rsp+168h] [rbp-B0h]
  __int64 v115; // [rsp+170h] [rbp-A8h]
  __int64 v116; // [rsp+178h] [rbp-A0h]
  _QWORD v117[8]; // [rsp+190h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v99 = a2;
  v115 = a1;
  v116 = a2;
  v105 = a3;
  v110 = a7;
  v10 = a7;
  v107 = a7;
  v98 = 0LL;
  v103 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v92 = 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v95 = v12;
  v114 = v12;
  v74 = 0;
  v13 = 0LL;
  v80 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_23;
    v14 = *(_QWORD *)(a1 + 184);
    if ( !v14 || *(_QWORD *)(v14 + 80) != a3 )
      goto LABEL_23;
    v15 = 0;
    v16 = -*(_DWORD *)(a3 + 436);
    v17 = a4 & v16;
    v105 = a4 + a5;
    v18 = v16 & v105;
    if ( v105 < *(_QWORD *)(a7 + 24) )
    {
      if ( v18 <= v17 )
        goto LABEL_30;
      v11 = NtfsPersistDelayedAllocation(a1, v17 >> *(_BYTE *)(v95 + 488));
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xC2154u);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 794964LL);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v95 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, (__int64)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC216Cu);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794988LL);
          }
        }
        else
        {
          v18 = 0LL;
        }
        v15 = 1;
        goto LABEL_18;
      }
    }
    else
    {
      v11 = NtfsPersistDelayedAllocation(a1, v17 >> *(_BYTE *)(v95 + 488));
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xC211Cu);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 794908LL);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v95 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, (__int64)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC2137u);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794935LL);
          }
          v18 = v105;
          goto LABEL_11;
        }
        v15 = 0;
LABEL_30:
        v18 = 0LL;
        goto LABEL_18;
      }
    }
    v18 = 0LL;
LABEL_11:
    v15 = 0;
LABEL_18:
    if ( v18 > *(_QWORD *)(a3 + 448) )
      *(_QWORD *)(a3 + 448) = v18;
    if ( v15 )
      NtfsCheckpointCurrentTransaction(a1);
    v8 = v99;
LABEL_23:
    if ( v8 == *(_QWORD *)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v72 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v63 = (_QWORD *)(a1 + 144);
        while ( 1 )
        {
          v64 = (_QWORD *)*v63;
          if ( (_QWORD *)*v63 == v63 )
            break;
          v65 = *(_QWORD **)(a3 + 176);
          if ( v64 - 10 == v65 )
          {
            v66 = v65 + 10;
            v67 = *v66;
            v68 = (_QWORD *)v66[1];
            if ( *(_QWORD **)(*v66 + 8LL) != v66 || (_QWORD *)*v68 != v66 )
              goto LABEL_231;
            *v68 = v67;
            *(_QWORD *)(v67 + 8) = v68;
            v72 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v64 - 10), 0);
          }
        }
        if ( v72 )
        {
          v69 = (_QWORD *)(*(_QWORD *)(a3 + 176) + 80LL);
          if ( (_QWORD *)v64[1] != v63 )
LABEL_231:
            __fastfail(3u);
          *v69 = v64;
          v69[1] = v63;
          v64[1] = v69;
          *v63 = v69;
          LOBYTE(v62) = 1;
          NtfsDeallocateCompressionBuffer(a1, v99, a7, v62);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v11;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 192) >= 0 && *(_DWORD *)(a3 + 248) == 128 && qword_1C00A8240 )
  {
    NtfsDecryptBuffers(v12, v8, a3, a4, a6, a7);
    a4 = (signed __int64)Src;
    v12 = v95;
    v8 = v99;
    v10 = a7;
  }
  v100 = (_WORD *)(a3 + 444);
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
      v61 = (_QWORD *)(v10 + 48);
LABEL_183:
      LOBYTE(v10) = 1;
      KeFlushIoBuffers(*v61, v10, 0LL);
      return (unsigned int)v11;
    }
    v20 = *(_DWORD *)(a3 + 436);
    v90 = v20;
    v102[2] = v20;
    v21 = *(unsigned int *)(v12 + 480);
    v106 = (_BYTE *)(v12 + 488);
    CompressFragmentWorkSpaceSize = ((unsigned int)v21 + v20) >> *(_DWORD *)(v12 + 488);
    v85 = 0;
    v78 = 0;
    v104 = (_QWORD *)(a7 + 48);
    v22 = *(_QWORD *)(a7 + 48);
    v89 = v22;
    if ( v22 )
    {
      v109 = v22;
    }
    else
    {
      v89 = *(_QWORD *)(v8 + 8);
      v109 = v89;
    }
    FragmentOffset = (v20 - 1) & a4;
    v23 = (a4 + v21 - FragmentOffset) >> *(_BYTE *)(v12 + 488);
    v96 = v23;
    v24 = NtfsLookupAllocation(a1, a3, v23, &v98, &v92);
    v25 = v98;
    if ( !v24 )
      v25 = -1LL;
    v98 = v25;
    v26 = v92;
    if ( v92 >= 0x7FFFFFFFFFFFFFFFLL - v23 )
    {
      v71 = 0;
    }
    else
    {
      v71 = 1;
      if ( v25 != -1 )
      {
LABEL_40:
        v97 = v26 + v96;
        v27 = a5;
        v108 = (__int64)(-v90 & ((unsigned __int64)Src + v90 - 1 + a5)) >> *v106;
        v111 = CompressFragmentWorkSpaceSize;
        v112 = CompressFragmentWorkSpaceSize;
        while ( 1 )
        {
          if ( !(_DWORD)v27 )
          {
            LOBYTE(v27) = 1;
            KeFlushIoBuffers(*v104, v27, 0LL);
            v61 = v104;
            goto LABEL_183;
          }
          v28 = (char *)NtfsMapCompressionContext(a7, v99);
          v88 = v28;
          if ( v28 )
            v88 = &v28[*(unsigned int *)(a7 + 64)];
          v29 = v103;
          for ( i = v71; ; i = 0 )
          {
            v31 = v97;
LABEL_46:
            v32 = v96;
            if ( !i || v92 >= v111 || v92 + v96 != v31 )
              break;
            v92 += v29;
            while ( 1 )
            {
              v31 += v29;
              v97 = v31;
              if ( v31 >= v108 )
              {
                i = 1;
                v71 = 1;
                goto LABEL_46;
              }
              v33 = NtfsLookupAllocation(a1, a3, v31, &v98, &v103);
              v34 = v98;
              if ( !v33 )
                v34 = -1LL;
              v98 = v34;
              v29 = v103;
              if ( v103 >= 0x7FFFFFFFFFFFFFFFLL - v97 )
                break;
              i = 1;
              v71 = 1;
              v35 = v34 == -1;
              v31 = v97;
              if ( !v35 )
                goto LABEL_46;
            }
            v71 = 0;
          }
          if ( v92 >= v112 )
          {
            v36 = v90;
            v92 -= v112;
          }
          else
          {
            v36 = (_DWORD)v92 << *(_DWORD *)v106;
            v92 = 0LL;
          }
          v84 = v36;
          v96 += v112;
          v113 = v112 + v32;
          v37 = a5;
          if ( v90 - FragmentOffset <= a5 )
            v37 = v90 - FragmentOffset;
          UncompressedBufferSize = v37;
          v102[1] = v37;
          v73 = 0;
          if ( !v36 )
            break;
          if ( v36 == v90 )
          {
            NtfsCopyIntoMdl(a1, v89, v37, *(_DWORD *)(a7 + 64) + v78, *(_QWORD *)(a7 + 32) + v85 + FragmentOffset);
            goto LABEL_177;
          }
          if ( v88 )
          {
            if ( v37 < v90 )
            {
              if ( !*(_QWORD *)(a7 + 96) )
              {
                CompressBufferWorkSpaceSize = 0;
                CompressFragmentWorkSpaceSize = 0;
                CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                             (unsigned __int8)*v100 + 1,
                                             &CompressBufferWorkSpaceSize,
                                             &CompressFragmentWorkSpaceSize);
                if ( CompressionWorkSpaceSize < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
                    && CompressionWorkSpaceSize != -1073741802
                    && CompressionWorkSpaceSize != -1073741807
                    && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
                    && CompressionWorkSpaceSize != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC1F95u);
                  }
                  NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794517LL);
                }
                if ( CompressFragmentWorkSpaceSize )
                {
                  PoolWithTag = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                  *(_QWORD *)(a7 + 96) = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    KeAcquireGuardedMutex(&Mutex);
                    v74 = 1;
                    *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
                  }
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v89, 2LL) == 1 )
              {
                v41 = (UCHAR *)v88 + v78;
                v42 = UncompressedBufferSize;
              }
              else
              {
                v42 = UncompressedBufferSize;
                v13 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
                v80 = v13;
                if ( !v13 )
                {
                  v13 = (UCHAR *)ExAllocatePoolWithTag(
                                   (POOL_TYPE)(PoolType | 0x10),
                                   UncompressedBufferSize,
                                   0x4446744Eu);
                  v80 = v13;
                }
                v41 = v13;
              }
              for ( Srcb = v41; ; v41 = Srcb )
              {
                v11 = RtlDecompressFragmentEx(
                        (unsigned __int8)*v100 + 1,
                        v41,
                        v42,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                        v84,
                        FragmentOffset,
                        0x1000u,
                        FinalUncompressedSize,
                        *(PVOID *)(a7 + 96));
                if ( v13 && (v11 >= 0 || v73) )
                {
                  v59 = UncompressedBufferSize;
                  if ( v11 >= 0 )
                    v59 = FinalUncompressedSize[0];
                  memmove((char *)v88 + v78, Srcb, v59);
                }
                if ( v11 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v11 < 0xFFFFFFED
                  && v11 != -1073741802
                  && v11 != -1073741807
                  && (unsigned int)(v11 + 2147483643) > 1
                  && v11 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC2000u);
                }
                v11 = 0;
                if ( v73 )
                {
LABEL_176:
                  v13 = v80;
                  goto LABEL_177;
                }
                v42 = UncompressedBufferSize;
                memset(Srcb, 223, UncompressedBufferSize);
                v73 = 1;
                v13 = v80;
              }
            }
            else
            {
              if ( (unsigned int)MmMdlPageContentsState(v89, 2LL) == 1 )
              {
                v38 = (UCHAR *)v88 + v78;
                v39 = UncompressedBufferSize;
              }
              else
              {
                v39 = UncompressedBufferSize;
                v13 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
                v80 = v13;
                if ( !v13 )
                {
                  v13 = (UCHAR *)ExAllocatePoolWithTag(
                                   (POOL_TYPE)(PoolType | 0x10),
                                   UncompressedBufferSize,
                                   0x4446744Eu);
                  v80 = v13;
                }
                v38 = v13;
              }
              for ( Srca = v38; ; v38 = Srca )
              {
                v11 = RtlDecompressBufferEx2(
                        (unsigned __int8)*v100 + 1,
                        v38,
                        v39,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                        v84,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                if ( v13 && (v11 >= 0 || v73) )
                {
                  v60 = UncompressedBufferSize;
                  if ( v11 >= 0 )
                    v60 = FinalUncompressedSize[0];
                  memmove((char *)v88 + v78, Srca, v60);
                }
                if ( v11 >= 0 )
                  break;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v11 < 0xFFFFFFED
                  && v11 != -1073741802
                  && v11 != -1073741807
                  && (unsigned int)(v11 + 2147483643) > 1
                  && v11 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC2089u);
                }
                v11 = 0;
                if ( v73 )
                  goto LABEL_176;
                v39 = UncompressedBufferSize;
                memset(Srca, 219, UncompressedBufferSize);
                v73 = 1;
                v13 = v80;
              }
            }
            memset((char *)v88 + v78 + FinalUncompressedSize[0], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
          }
          else
          {
            memset(v117, 0, sizeof(v117));
            NumberOfBytes = UncompressedBufferSize;
            v94 = 0;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v117[0] = 0LL;
            LODWORD(v117[1]) = 64;
            v117[4] = 0LL;
            v117[5] = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v102[0] = 0;
              v93 = 0;
              v11 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v100 + 1, v102, &v93);
              if ( v11 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v11 < 0xFFFFFFED
                  && v11 != -1073741802
                  && v11 != -1073741807
                  && (unsigned int)(v11 + 2147483643) > 1
                  && v11 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v11, 0xC1EE6u);
                }
                NtfsRaiseStatusInternal(a1, v11, 0, 0, 794342LL);
              }
              if ( v93 )
              {
                v45 = ExAllocatePoolWithTag(PoolType, v93, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v45;
                if ( !v45 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v74 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v89, 2LL) != 1 )
            {
              v46 = 4096;
              if ( UncompressedBufferSize < 0x1000 )
                v46 = UncompressedBufferSize;
              v13 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v46, 0x4446744Eu);
              v80 = v13;
              if ( !v13 )
              {
                v47 = 4096;
                if ( UncompressedBufferSize < 0x1000 )
                  v47 = UncompressedBufferSize;
                v13 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 0x4446744Eu);
                v80 = v13;
              }
            }
            v48 = FinalUncompressedSize[0];
            for ( j = UncompressedBufferSize; j; NumberOfBytes = j )
            {
              v50 = 4096;
              if ( j < 0x1000 )
                v50 = j;
              v51 = (void *)NtfsReservedMapBuffer(
                              v95 + 5464,
                              v89,
                              v117,
                              *(_DWORD *)(a7 + 64) + v78 + UncompressedBufferSize - j,
                              v50);
              v88 = v51;
              v52 = 4096;
              if ( NumberOfBytes < 0x1000 )
                v52 = NumberOfBytes;
              v53 = v13;
              if ( !v13 )
                v53 = (UCHAR *)v51;
              v54 = RtlDecompressFragmentEx(
                      (unsigned __int8)*v100 + 1,
                      v53,
                      v52,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                      v84,
                      FragmentOffset + UncompressedBufferSize - NumberOfBytes,
                      0x1000u,
                      &v94,
                      *(PVOID *)(a7 + 96));
              v11 = v54;
              v76 = v54;
              if ( v13 && v54 >= 0 )
                memmove(v88, v13, v94);
              NtfsReservedUnmapBuffer(v95 + 5464, v117);
              if ( v11 >= 0 )
              {
                v48 = v94 + FinalUncompressedSize[0];
                *(_QWORD *)FinalUncompressedSize += v94;
                v57 = NumberOfBytes;
              }
              else
              {
                if ( NtfsStatusDebugFlags
                  && v76 < 0xFFFFFFED
                  && v76 != -1073741802
                  && v76 != -1073741807
                  && v76 + 2147483643 > 1
                  && v76 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v76, 0xC1F46u);
                }
                v11 = 0;
                v55 = 4096LL;
                if ( NumberOfBytes < 0x1000 )
                  v55 = NumberOfBytes;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(
                  a1,
                  v89,
                  v55,
                  v78 + *(_DWORD *)(a7 + 64) + UncompressedBufferSize - NumberOfBytes,
                  CompressedBufferSize);
                v56 = 4096LL;
                v57 = NumberOfBytes;
                if ( NumberOfBytes < 0x1000 )
                  v56 = NumberOfBytes;
                v48 = v56 + FinalUncompressedSize[0];
                *(_QWORD *)FinalUncompressedSize += v56;
                v13 = v80;
              }
              v58 = v57;
              if ( v57 > 0x1000 )
                v58 = 4096;
              j = v57 - v58;
            }
            if ( UncompressedBufferSize != v48 )
            {
              v43 = v78 + v48 + *(_DWORD *)(v107 + 64);
              v44 = UncompressedBufferSize - v48;
              goto LABEL_142;
            }
          }
LABEL_177:
          if ( v13 )
          {
            ExFreePoolWithTag(v13, 0);
            v13 = 0LL;
            v80 = 0LL;
          }
          if ( v74 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v74 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          FragmentOffset = 0;
          v78 += UncompressedBufferSize;
          v85 += v84;
          v27 = a5 - UncompressedBufferSize;
          a5 -= UncompressedBufferSize;
        }
        v43 = *(_DWORD *)(a7 + 64) + v78;
        v44 = v37;
LABEL_142:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v89, v44, v43, CompressedBufferSize);
        goto LABEL_177;
      }
    }
    v26 = 0LL;
    v92 = 0LL;
    goto LABEL_40;
  }
  return 0LL;
}
