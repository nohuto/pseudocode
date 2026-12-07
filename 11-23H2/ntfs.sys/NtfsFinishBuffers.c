/*
 * XREFs of NtfsFinishBuffers
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCopyIntoMdl
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDecryptBuffers
 *     NtfsFillMdl
 *     NtfsLookupAllocation
 *     NtfsMapCompressionContext
 *     NtfsPersistDelayedAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReserveClusters
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  _QWORD *v8; // r10
  __int64 v10; // rdx
  LONGLONG WorkSpace; // rbx
  NTSTATUS v12; // r14d
  __int64 v13; // rcx
  UCHAR *PoolWithTag; // r12
  __int64 v15; // rax
  char v16; // cl
  int v17; // r8d
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r12
  signed int v21; // eax
  signed int v22; // eax
  ULONG v24; // r8d
  __int64 v25; // rdx
  _MDL *v26; // rsi
  LONGLONG v27; // rsi
  char v28; // al
  LONGLONG v29; // rdx
  LONGLONG v30; // rcx
  unsigned int v31; // edx
  char *v32; // rcx
  LONGLONG v33; // r8
  char v34; // al
  LONGLONG v35; // rcx
  LONGLONG v36; // r9
  char v37; // al
  LONGLONG v38; // rcx
  bool v39; // zf
  ULONG v40; // r8d
  unsigned int v41; // edx
  UCHAR *v42; // rax
  ULONG v43; // r14d
  PVOID v44; // rax
  UCHAR *v45; // rdx
  ULONG v46; // r14d
  unsigned int v47; // r9d
  unsigned int v48; // r8d
  PVOID v49; // rax
  unsigned int v50; // eax
  unsigned int v51; // eax
  ULONG v52; // edx
  unsigned int i; // ecx
  ULONG v54; // eax
  PVOID v55; // rcx
  ULONG v56; // r8d
  UCHAR *v57; // r10
  NTSTATUS v58; // eax
  unsigned int v59; // r8d
  __int64 v60; // rax
  unsigned int v61; // ecx
  int v62; // eax
  size_t v63; // r8
  size_t v64; // r8
  PMDL *v65; // rax
  _QWORD *v66; // r12
  _QWORD *v67; // rcx
  _QWORD *v68; // rax
  _QWORD *v69; // rax
  __int64 v70; // rdx
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-1F8h]
  char v74; // [rsp+50h] [rbp-1C8h]
  char v75; // [rsp+50h] [rbp-1C8h]
  char v76; // [rsp+51h] [rbp-1C7h]
  char v77; // [rsp+52h] [rbp-1C6h]
  signed int v78; // [rsp+54h] [rbp-1C4h]
  signed int v79; // [rsp+54h] [rbp-1C4h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1C4h]
  unsigned int v81; // [rsp+54h] [rbp-1C4h]
  ULONG UncompressedBufferSize; // [rsp+58h] [rbp-1C0h]
  unsigned int v83; // [rsp+5Ch] [rbp-1BCh]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-1B0h]
  UCHAR *v85; // [rsp+70h] [rbp-1A8h]
  void *Src; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srca; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+78h] [rbp-1A0h]
  ULONG v89; // [rsp+80h] [rbp-198h]
  unsigned int v90; // [rsp+84h] [rbp-194h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-190h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-188h] BYREF
  void *v93; // [rsp+98h] [rbp-180h]
  PMDL MemoryDescriptorList; // [rsp+A0h] [rbp-178h]
  ULONG v95; // [rsp+A8h] [rbp-170h]
  ULONG FragmentOffset; // [rsp+ACh] [rbp-16Ch]
  LONGLONG v97; // [rsp+B0h] [rbp-168h] BYREF
  ULONG v98; // [rsp+B8h] [rbp-160h] BYREF
  ULONG v99; // [rsp+BCh] [rbp-15Ch] BYREF
  __int64 v100; // [rsp+C0h] [rbp-158h]
  LONGLONG v101; // [rsp+C8h] [rbp-150h]
  LONGLONG v102; // [rsp+D0h] [rbp-148h]
  LONGLONG v103; // [rsp+D8h] [rbp-140h] BYREF
  _QWORD *v104; // [rsp+E0h] [rbp-138h]
  _WORD *v105; // [rsp+E8h] [rbp-130h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-128h] BYREF
  ULONG v107[3]; // [rsp+F4h] [rbp-124h] BYREF
  LONGLONG v108; // [rsp+108h] [rbp-110h] BYREF
  PMDL *v109; // [rsp+110h] [rbp-108h]
  __int64 v110; // [rsp+118h] [rbp-100h]
  _BYTE *v111; // [rsp+120h] [rbp-F8h]
  __int64 v112; // [rsp+128h] [rbp-F0h]
  LONGLONG v113; // [rsp+130h] [rbp-E8h]
  PMDL v114; // [rsp+138h] [rbp-E0h]
  __int64 v115; // [rsp+140h] [rbp-D8h]
  LONGLONG v116; // [rsp+148h] [rbp-D0h]
  LONGLONG v117; // [rsp+150h] [rbp-C8h]
  LONGLONG v118; // [rsp+160h] [rbp-B8h]
  __int64 v119; // [rsp+168h] [rbp-B0h]
  __int64 v120; // [rsp+170h] [rbp-A8h]
  _QWORD *v121; // [rsp+178h] [rbp-A0h]
  _BYTE v122[64]; // [rsp+190h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v104 = a2;
  v120 = a1;
  v121 = a2;
  v110 = a3;
  v115 = a7;
  v10 = a7;
  v112 = a7;
  WorkSpace = 0LL;
  v103 = 0LL;
  v108 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v97 = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a3 + 184);
  v100 = v13;
  v119 = v13;
  v77 = 0;
  PoolWithTag = 0LL;
  v85 = 0LL;
  if ( *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
    {
      goto LABEL_23;
    }
    v15 = *(_QWORD *)(a1 + 184);
    if ( !v15 || *(_QWORD *)(v15 + 80) != a3 )
    {
      goto LABEL_23;
    }
    v16 = 0;
    v17 = *(_DWORD *)(a3 + 436);
    v18 = -v17;
    v19 = a4 & v18;
    v110 = a4 + a5;
    v20 = v18 & v110;
    if ( v110 < *(_QWORD *)(a7 + 24) )
    {
      if ( v20 <= v19 )
      {
        goto LABEL_30;
      }
      v22 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v19 >> *(_BYTE *)(v100 + 488),
              (v20 >> *(_BYTE *)(v100 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      v12 = v22;
      v79 = v22;
      if ( v22 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != -1073741802
          && v22 != -1073741807
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0xC2154u);
        }
        NtfsRaiseStatusInternal(a1, v79, 0, 0, 794964LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v100 + 24) & 0x8000000) != 0
            && !NtfsReserveClusters((_LIST_ENTRY *)a1, a3, (__int64)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC216Cu);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794988LL);
            __debugbreak();
          }
        }
        else
        {
          v20 = 0LL;
        }
        v16 = 1;
        goto LABEL_18;
      }
    }
    else
    {
      v21 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v19 >> *(_BYTE *)(v100 + 488),
              ((v18 & (a5 + a4 + v17 - 1)) >> *(_BYTE *)(v100 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      v12 = v21;
      v78 = v21;
      if ( v21 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v21 < 0xFFFFFFED
          && v21 != -1073741802
          && v21 != -1073741807
          && (unsigned int)(v21 + 2147483643) > 1
          && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0xC211Cu);
        }
        NtfsRaiseStatusInternal(a1, v78, 0, 0, 794908LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v100 + 24) & 0x8000000) != 0
            && !NtfsReserveClusters((_LIST_ENTRY *)a1, a3, (__int64)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0xC2137u);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 794935LL);
            __debugbreak();
          }
          v20 = v110;
          goto LABEL_11;
        }
        v16 = 0;
LABEL_30:
        v20 = 0LL;
        goto LABEL_18;
      }
    }
    v20 = 0LL;
LABEL_11:
    v16 = 0;
LABEL_18:
    if ( v20 > *(_QWORD *)(a3 + 448) )
    {
      *(_QWORD *)(a3 + 448) = v20;
    }
    if ( v16 )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    v8 = v104;
LABEL_23:
    if ( v8 == *(_QWORD **)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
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
          {
            break;
          }
          v68 = *(_QWORD **)(a3 + 176);
          if ( v67 - 10 == v68 )
          {
            v69 = v68 + 10;
            v70 = *v69;
            v71 = (_QWORD *)v69[1];
            if ( *(_QWORD **)(*v69 + 8LL) != v69 || (_QWORD *)*v71 != v69 )
            {
              goto LABEL_233;
            }
            *v71 = v70;
            *(_QWORD *)(v70 + 8) = v71;
            v75 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v67 - 10), 0);
          }
        }
        if ( v75 )
        {
          v72 = (_QWORD *)(*(_QWORD *)(a3 + 176) + 80LL);
          if ( (_QWORD *)v67[1] != v66 )
          {
LABEL_233:
            __fastfail(3u);
          }
          *v72 = v67;
          v72[1] = v66;
          v67[1] = v72;
          *v66 = v72;
          NtfsDeallocateCompressionBuffer(a1, v104, a7, 1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v12;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 192) >= 0 && *(_DWORD *)(a3 + 248) == 128 && qword_1C00A8240 )
  {
    NtfsDecryptBuffers(v13, (__int64)v8, a3, a4, a6, a7);
    a4 = (__int64)Src;
    v13 = v100;
    v8 = v104;
    v10 = a7;
  }
  v105 = (_WORD *)(a3 + 444);
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
      v65 = (PMDL *)(v10 + 48);
LABEL_185:
      KeFlushIoBuffers(*v65, 1u, 0);
      return (unsigned int)v12;
    }
    v24 = *(_DWORD *)(a3 + 436);
    v95 = v24;
    v107[2] = v24;
    v25 = *(unsigned int *)(v13 + 480);
    v111 = (_BYTE *)(v13 + 488);
    CompressFragmentWorkSpaceSize = ((unsigned int)v25 + v24) >> *(_DWORD *)(v13 + 488);
    v90 = 0;
    v83 = 0;
    v109 = (PMDL *)(a7 + 48);
    v26 = *(_MDL **)(a7 + 48);
    MemoryDescriptorList = v26;
    if ( v26 )
    {
      v114 = v26;
    }
    else
    {
      MemoryDescriptorList = (PMDL)v8[1];
      v114 = MemoryDescriptorList;
    }
    FragmentOffset = (v24 - 1) & a4;
    v27 = (a4 + v25 - FragmentOffset) >> *(_BYTE *)(v13 + 488);
    v101 = v27;
    v28 = NtfsLookupAllocation(a1, a3, v27, &v103, &v97);
    v29 = v103;
    if ( !v28 )
    {
      v29 = -1LL;
    }
    v103 = v29;
    v30 = v97;
    if ( v97 >= 0x7FFFFFFFFFFFFFFFLL - v27 )
    {
      v74 = 0;
    }
    else
    {
      v74 = 1;
      if ( v29 != -1 )
      {
LABEL_40:
        v102 = v30 + v101;
        v31 = a5;
        v113 = (__int64)(-v95 & ((unsigned __int64)Src + v95 - 1 + a5)) >> *v111;
        v116 = CompressFragmentWorkSpaceSize;
        v117 = CompressFragmentWorkSpaceSize;
        while ( 1 )
        {
          if ( !v31 )
          {
LABEL_184:
            KeFlushIoBuffers(*v109, 1u, 0);
            v65 = v109;
            goto LABEL_185;
          }
          v32 = (char *)NtfsMapCompressionContext(a7, (__int64)v104);
          v93 = v32;
          if ( v32 )
          {
            v93 = &v32[*(unsigned int *)(a7 + 64)];
          }
          v33 = v108;
          v34 = v74;
          while ( 1 )
          {
            v35 = v102;
LABEL_46:
            v36 = v101;
            if ( !v34 || v97 >= v116 || v97 + v101 != v35 )
            {
              break;
            }
            v97 += v33;
            while ( 1 )
            {
              v35 += v33;
              v102 = v35;
              if ( v35 >= v113 )
              {
                v34 = 1;
                v74 = 1;
                goto LABEL_46;
              }
              v37 = NtfsLookupAllocation(a1, a3, v35, &v103, &v108);
              v38 = v103;
              if ( !v37 )
              {
                v38 = -1LL;
              }
              v103 = v38;
              v33 = v108;
              if ( v108 >= 0x7FFFFFFFFFFFFFFFLL - v102 )
              {
                break;
              }
              v34 = 1;
              v74 = 1;
              v39 = v38 == -1;
              v35 = v102;
              if ( !v39 )
              {
                goto LABEL_46;
              }
            }
            v34 = WorkSpace;
            v74 = WorkSpace;
          }
          if ( v97 >= v117 )
          {
            v40 = v95;
            v97 -= v117;
          }
          else
          {
            v40 = (_DWORD)v97 << *(_DWORD *)v111;
            v97 = WorkSpace;
          }
          v89 = v40;
          v101 += v117;
          v118 = v117 + v36;
          v41 = a5;
          if ( v95 - FragmentOffset <= a5 )
          {
            v41 = v95 - FragmentOffset;
          }
          UncompressedBufferSize = v41;
          v107[1] = v41;
          v76 = WorkSpace;
          if ( !v40 )
          {
            break;
          }
          if ( v40 == v95 )
          {
            NtfsCopyIntoMdl(
              a1,
              (__int64)MemoryDescriptorList,
              v41,
              *(_DWORD *)(a7 + 64) + v83,
              (char *)(*(_QWORD *)(a7 + 32) + v90 + FragmentOffset));
            goto LABEL_178;
          }
          if ( v93 != (void *)WorkSpace )
          {
            if ( v41 >= v95 )
            {
              if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
              {
                v42 = (UCHAR *)v93 + v83;
                v43 = UncompressedBufferSize;
              }
              else
              {
                v43 = UncompressedBufferSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
                v85 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           UncompressedBufferSize,
                                           'DFtN');
                  v85 = PoolWithTag;
                }
                v42 = PoolWithTag;
              }
              for ( Srca = v42; ; v42 = Srca )
              {
                v12 = RtlDecompressBufferEx2(
                        (unsigned __int8)*v105 + 1,
                        v42,
                        v43,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                        v89,
                        0x1000u,
                        FinalUncompressedSize,
                        (PVOID)WorkSpace);
                if ( PoolWithTag && (v12 >= 0 || v76 != (_BYTE)WorkSpace) )
                {
                  v64 = UncompressedBufferSize;
                  if ( v12 >= 0 )
                  {
                    v64 = FinalUncompressedSize[0];
                  }
                  memmove((char *)v93 + v83, Srca, v64);
                }
                if ( v12 >= 0 )
                {
                  break;
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v12 < 0xFFFFFFED
                  && v12 != STATUS_MORE_PROCESSING_REQUIRED
                  && v12 != STATUS_END_OF_FILE
                  && (unsigned int)(v12 + 2147483643) > 1
                  && v12 != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v12, 0xC2089u);
                }
                v12 = WorkSpace;
                if ( v76 != (_BYTE)WorkSpace )
                {
                  goto LABEL_177;
                }
                v43 = UncompressedBufferSize;
                memset(Srca, 219, UncompressedBufferSize);
                v76 = 1;
                PoolWithTag = v85;
              }
LABEL_70:
              memset((char *)v93 + v83 + FinalUncompressedSize[0], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
              goto LABEL_178;
            }
            if ( *(_QWORD *)(a7 + 96) == WorkSpace )
            {
              CompressBufferWorkSpaceSize = WorkSpace;
              CompressFragmentWorkSpaceSize = WorkSpace;
              CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                           (unsigned __int8)*v105 + 1,
                                           &CompressBufferWorkSpaceSize,
                                           &CompressFragmentWorkSpaceSize);
              if ( CompressionWorkSpaceSize < 0 )
              {
                WorkSpace = (unsigned int)CompressionWorkSpaceSize;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
                  && CompressionWorkSpaceSize != STATUS_MORE_PROCESSING_REQUIRED
                  && CompressionWorkSpaceSize != STATUS_END_OF_FILE
                  && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
                  && CompressionWorkSpaceSize != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, CompressionWorkSpaceSize, 0xC1F95u);
                }
                NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794517LL);
              }
              else
              {
                if ( CompressFragmentWorkSpaceSize == (_DWORD)WorkSpace )
                {
                  goto LABEL_75;
                }
                v44 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 'DFtN');
                *(_QWORD *)(a7 + 96) = v44;
                if ( v44 )
                {
                  goto LABEL_75;
                }
              }
              KeAcquireGuardedMutex(&Mutex);
              v77 = 1;
              *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
            }
LABEL_75:
            if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
            {
              v45 = (UCHAR *)v93 + v83;
              v46 = UncompressedBufferSize;
            }
            else
            {
              v46 = UncompressedBufferSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
              v85 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         'DFtN');
                v85 = PoolWithTag;
              }
              v45 = PoolWithTag;
            }
            for ( Srcb = v45; ; v45 = Srcb )
            {
              v12 = RtlDecompressFragmentEx(
                      (unsigned __int8)*v105 + 1,
                      v45,
                      v46,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                      v89,
                      FragmentOffset,
                      0x1000u,
                      FinalUncompressedSize,
                      *(PVOID *)(a7 + 96));
              if ( PoolWithTag && (v12 >= 0 || v76 != (_BYTE)WorkSpace) )
              {
                v63 = UncompressedBufferSize;
                if ( v12 >= 0 )
                {
                  v63 = FinalUncompressedSize[0];
                }
                memmove((char *)v93 + v83, Srcb, v63);
              }
              if ( v12 >= 0 )
              {
                break;
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)v12 < 0xFFFFFFED
                && v12 != STATUS_MORE_PROCESSING_REQUIRED
                && v12 != STATUS_END_OF_FILE
                && (unsigned int)(v12 + 2147483643) > 1
                && v12 != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v12, 0xC2000u);
              }
              v12 = WorkSpace;
              if ( v76 != (_BYTE)WorkSpace )
              {
LABEL_177:
                PoolWithTag = v85;
                goto LABEL_178;
              }
              v46 = UncompressedBufferSize;
              memset(Srcb, 223, UncompressedBufferSize);
              v76 = 1;
              PoolWithTag = v85;
            }
            goto LABEL_70;
          }
          memset(v122, 0, sizeof(v122));
          NumberOfBytes = UncompressedBufferSize;
          v99 = WorkSpace;
          *(_QWORD *)FinalUncompressedSize = WorkSpace;
          *(_QWORD *)v122 = WorkSpace;
          *(_DWORD *)&v122[8] = 64;
          *(_QWORD *)&v122[32] = WorkSpace;
          *(_QWORD *)&v122[40] = 0x2000LL;
          if ( *(_QWORD *)(a7 + 96) == WorkSpace )
          {
            v107[0] = WorkSpace;
            v98 = WorkSpace;
            v12 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v105 + 1, v107, &v98);
            if ( v12 < 0 )
            {
              WorkSpace = (unsigned int)v12;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v12 < 0xFFFFFFED
                && v12 != STATUS_MORE_PROCESSING_REQUIRED
                && v12 != STATUS_END_OF_FILE
                && (unsigned int)(v12 + 2147483643) > 1
                && v12 != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xC1EE6u);
              }
              NtfsRaiseStatusInternal(a1, v12, 0, 0, 794342LL);
            }
            if ( v98 != (_DWORD)WorkSpace )
            {
              v49 = ExAllocatePoolWithTag(PoolType, v98, 'DFtN');
              *(_QWORD *)(a7 + 96) = v49;
              if ( !v49 )
              {
                KeAcquireGuardedMutex(&Mutex);
                v77 = 1;
                *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
              }
            }
          }
          if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) != MmMdlPageContentsInvariant )
          {
            v50 = 4096;
            if ( UncompressedBufferSize < 0x1000 )
            {
              v50 = UncompressedBufferSize;
            }
            PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v50, 'DFtN');
            v85 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v51 = 4096;
              if ( UncompressedBufferSize < 0x1000 )
              {
                v51 = UncompressedBufferSize;
              }
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v51, 'DFtN');
              v85 = PoolWithTag;
            }
          }
          v52 = FinalUncompressedSize[0];
          for ( i = UncompressedBufferSize; i; NumberOfBytes = i )
          {
            v54 = 4096;
            if ( i < 0x1000 )
            {
              v54 = i;
            }
            v55 = NtfsReservedMapBuffer(
                    v100 + 5464,
                    MemoryDescriptorList,
                    (_MDL *)v122,
                    *(_DWORD *)(a7 + 64) + v83 + UncompressedBufferSize - i,
                    v54);
            v93 = v55;
            v56 = 4096;
            if ( NumberOfBytes < 0x1000 )
            {
              v56 = NumberOfBytes;
            }
            v57 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v57 = (UCHAR *)v55;
            }
            v58 = RtlDecompressFragmentEx(
                    (unsigned __int8)*v105 + 1,
                    v57,
                    v56,
                    (PUCHAR)(*(_QWORD *)(a7 + 32) + v90),
                    v89,
                    FragmentOffset + UncompressedBufferSize - NumberOfBytes,
                    0x1000u,
                    &v99,
                    *(PVOID *)(a7 + 96));
            v12 = v58;
            v81 = v58;
            if ( PoolWithTag && v58 >= 0 )
            {
              memmove(v93, PoolWithTag, v99);
            }
            NtfsReservedUnmapBuffer(v100 + 5464, (__int64)v122);
            if ( v12 >= 0 )
            {
              v52 = v99 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v99;
              v61 = NumberOfBytes;
            }
            else
            {
              if ( NtfsStatusDebugFlags
                && v81 < 0xFFFFFFED
                && v81 != -1073741802
                && v81 != -1073741807
                && v81 + 2147483643 > 1
                && v81 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v81, 0xC1F46u);
              }
              v12 = WorkSpace;
              v59 = 4096;
              if ( NumberOfBytes < 0x1000 )
              {
                v59 = NumberOfBytes;
              }
              NtfsFillMdl(
                a1,
                (__int64)MemoryDescriptorList,
                v59,
                v83 + *(_DWORD *)(a7 + 64) + UncompressedBufferSize - NumberOfBytes,
                0xDFu);
              v60 = 4096LL;
              v61 = NumberOfBytes;
              if ( NumberOfBytes < 0x1000 )
              {
                v60 = NumberOfBytes;
              }
              v52 = v60 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v60;
              PoolWithTag = v85;
            }
            v62 = v61;
            if ( v61 > 0x1000 )
            {
              v62 = 4096;
            }
            i = v61 - v62;
          }
          if ( v12 >= 0 && UncompressedBufferSize != v52 )
          {
            v47 = v83 + v52 + *(_DWORD *)(v112 + 64);
            v48 = UncompressedBufferSize - v52;
            goto LABEL_142;
          }
LABEL_178:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (UCHAR *)WorkSpace;
            v85 = (UCHAR *)WorkSpace;
          }
          if ( v77 != (_BYTE)WorkSpace )
          {
            KeReleaseGuardedMutex(&Mutex);
            v77 = WorkSpace;
            *(_QWORD *)(a7 + 96) = WorkSpace;
          }
          if ( v12 < 0 )
          {
            goto LABEL_184;
          }
          FragmentOffset = WorkSpace;
          v83 += UncompressedBufferSize;
          v90 += v89;
          v31 = a5 - UncompressedBufferSize;
          a5 -= UncompressedBufferSize;
        }
        v47 = *(_DWORD *)(a7 + 64) + v83;
        v48 = v41;
LABEL_142:
        NtfsFillMdl(a1, (__int64)MemoryDescriptorList, v48, v47, WorkSpace);
        goto LABEL_178;
      }
    }
    v30 = 0LL;
    v97 = 0LL;
    goto LABEL_40;
  }
  return 0LL;
}
