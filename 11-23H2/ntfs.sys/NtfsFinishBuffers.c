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
  signed int v12; // r14d
  __int64 v13; // rcx
  UCHAR *PoolWithTag; // r12
  __int64 v15; // rax
  char v16; // cl
  int v17; // r8d
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r12
  ULONG v22; // r8d
  __int64 v23; // rdx
  _MDL *v24; // rsi
  LONGLONG v25; // rsi
  char v26; // al
  LONGLONG v27; // rdx
  LONGLONG v28; // rcx
  unsigned int v29; // edx
  char *v30; // rcx
  LONGLONG v31; // r8
  char v32; // al
  LONGLONG v33; // rcx
  LONGLONG v34; // r9
  char v35; // al
  LONGLONG v36; // rcx
  bool v37; // zf
  ULONG v38; // r8d
  unsigned int v39; // edx
  UCHAR *v40; // rax
  ULONG v41; // r14d
  PVOID v42; // rax
  UCHAR *v43; // rdx
  ULONG v44; // r14d
  unsigned int v45; // r9d
  unsigned int v46; // r8d
  PVOID v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // eax
  ULONG v50; // edx
  unsigned int i; // ecx
  ULONG v52; // eax
  PVOID v53; // rcx
  ULONG v54; // r8d
  UCHAR *v55; // r10
  NTSTATUS v56; // eax
  unsigned int v57; // r8d
  __int64 v58; // rax
  unsigned int v59; // ecx
  int v60; // eax
  size_t v61; // r8
  size_t v62; // r8
  PMDL *v63; // rax
  _QWORD *v64; // r12
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  _QWORD *v67; // rax
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  _QWORD *v70; // rax
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-1F8h]
  char v72; // [rsp+50h] [rbp-1C8h]
  char v73; // [rsp+50h] [rbp-1C8h]
  char v74; // [rsp+51h] [rbp-1C7h]
  char v75; // [rsp+52h] [rbp-1C6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1C4h]
  unsigned int v77; // [rsp+54h] [rbp-1C4h]
  ULONG UncompressedBufferSize; // [rsp+58h] [rbp-1C0h]
  unsigned int v79; // [rsp+5Ch] [rbp-1BCh]
  unsigned int NumberOfBytes; // [rsp+68h] [rbp-1B0h]
  UCHAR *v81; // [rsp+70h] [rbp-1A8h]
  void *Src; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srca; // [rsp+78h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+78h] [rbp-1A0h]
  ULONG v85; // [rsp+80h] [rbp-198h]
  unsigned int v86; // [rsp+84h] [rbp-194h]
  ULONG FinalUncompressedSize[2]; // [rsp+88h] [rbp-190h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+90h] [rbp-188h] BYREF
  void *v89; // [rsp+98h] [rbp-180h]
  PMDL MemoryDescriptorList; // [rsp+A0h] [rbp-178h]
  ULONG v91; // [rsp+A8h] [rbp-170h]
  ULONG FragmentOffset; // [rsp+ACh] [rbp-16Ch]
  LONGLONG v93; // [rsp+B0h] [rbp-168h] BYREF
  ULONG v94; // [rsp+B8h] [rbp-160h] BYREF
  ULONG v95; // [rsp+BCh] [rbp-15Ch] BYREF
  __int64 v96; // [rsp+C0h] [rbp-158h]
  LONGLONG v97; // [rsp+C8h] [rbp-150h]
  LONGLONG v98; // [rsp+D0h] [rbp-148h]
  LONGLONG v99; // [rsp+D8h] [rbp-140h] BYREF
  _QWORD *v100; // [rsp+E0h] [rbp-138h]
  _WORD *v101; // [rsp+E8h] [rbp-130h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-128h] BYREF
  ULONG v103[3]; // [rsp+F4h] [rbp-124h] BYREF
  LONGLONG v104; // [rsp+108h] [rbp-110h] BYREF
  PMDL *v105; // [rsp+110h] [rbp-108h]
  __int64 v106; // [rsp+118h] [rbp-100h]
  _BYTE *v107; // [rsp+120h] [rbp-F8h]
  __int64 v108; // [rsp+128h] [rbp-F0h]
  LONGLONG v109; // [rsp+130h] [rbp-E8h]
  PMDL v110; // [rsp+138h] [rbp-E0h]
  __int64 v111; // [rsp+140h] [rbp-D8h]
  LONGLONG v112; // [rsp+148h] [rbp-D0h]
  LONGLONG v113; // [rsp+150h] [rbp-C8h]
  LONGLONG v114; // [rsp+160h] [rbp-B8h]
  __int64 v115; // [rsp+168h] [rbp-B0h]
  __int64 v116; // [rsp+170h] [rbp-A8h]
  _QWORD *v117; // [rsp+178h] [rbp-A0h]
  _BYTE v118[64]; // [rsp+190h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v100 = a2;
  v116 = a1;
  v117 = a2;
  v106 = a3;
  v111 = a7;
  v10 = a7;
  v108 = a7;
  WorkSpace = 0LL;
  v99 = 0LL;
  v104 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v93 = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a3 + 184);
  v96 = v13;
  v115 = v13;
  v75 = 0;
  PoolWithTag = 0LL;
  v81 = 0LL;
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
    v106 = a4 + a5;
    v20 = v18 & v106;
    if ( v106 < *(_QWORD *)(a7 + 24) )
    {
      if ( v20 <= v19 )
      {
        goto LABEL_30;
      }
      v12 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v19 >> *(_BYTE *)(v96 + 488),
              (v20 >> *(_BYTE *)(v96 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v12 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && v12 != -1073741807
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xC2154u);
        }
        NtfsRaiseStatusInternal(a1, v12, 0, 0, 794964LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v96 + 24) & 0x8000000) != 0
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
      v12 = NtfsPersistDelayedAllocation(
              (_LIST_ENTRY *)a1,
              v19 >> *(_BYTE *)(v96 + 488),
              ((v18 & (a5 + a4 + v17 - 1)) >> *(_BYTE *)(v96 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v12 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && v12 != -1073741807
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xC211Cu);
        }
        NtfsRaiseStatusInternal(a1, v12, 0, 0, 794908LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        if ( *(_BYTE *)(a3 + 444) )
        {
          if ( (*(_DWORD *)(v96 + 24) & 0x8000000) != 0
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
          v20 = v106;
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
    v8 = v100;
LABEL_23:
    if ( v8 == *(_QWORD **)(a1 + 104) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v73 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v64 = (_QWORD *)(a1 + 144);
        while ( 1 )
        {
          v65 = (_QWORD *)*v64;
          if ( (_QWORD *)*v64 == v64 )
          {
            break;
          }
          v66 = *(_QWORD **)(a3 + 176);
          if ( v65 - 10 == v66 )
          {
            v67 = v66 + 10;
            v68 = *v67;
            v69 = (_QWORD *)v67[1];
            if ( *(_QWORD **)(*v67 + 8LL) != v67 || (_QWORD *)*v69 != v67 )
            {
              goto LABEL_233;
            }
            *v69 = v68;
            *(_QWORD *)(v68 + 8) = v69;
            v73 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v65 - 10), 0);
          }
        }
        if ( v73 )
        {
          v70 = (_QWORD *)(*(_QWORD *)(a3 + 176) + 80LL);
          if ( (_QWORD *)v65[1] != v64 )
          {
LABEL_233:
            __fastfail(3u);
          }
          *v70 = v65;
          v70[1] = v64;
          v65[1] = v70;
          *v64 = v70;
          NtfsDeallocateCompressionBuffer(a1, v100, a7, 1);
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
    v13 = v96;
    v8 = v100;
    v10 = a7;
  }
  v101 = (_WORD *)(a3 + 444);
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
      v63 = (PMDL *)(v10 + 48);
LABEL_185:
      KeFlushIoBuffers(*v63, 1u, 0);
      return (unsigned int)v12;
    }
    v22 = *(_DWORD *)(a3 + 436);
    v91 = v22;
    v103[2] = v22;
    v23 = *(unsigned int *)(v13 + 480);
    v107 = (_BYTE *)(v13 + 488);
    CompressFragmentWorkSpaceSize = ((unsigned int)v23 + v22) >> *(_DWORD *)(v13 + 488);
    v86 = 0;
    v79 = 0;
    v105 = (PMDL *)(a7 + 48);
    v24 = *(_MDL **)(a7 + 48);
    MemoryDescriptorList = v24;
    if ( v24 )
    {
      v110 = v24;
    }
    else
    {
      MemoryDescriptorList = (PMDL)v8[1];
      v110 = MemoryDescriptorList;
    }
    FragmentOffset = (v22 - 1) & a4;
    v25 = (a4 + v23 - FragmentOffset) >> *(_BYTE *)(v13 + 488);
    v97 = v25;
    v26 = NtfsLookupAllocation(a1, a3, v25, &v99, &v93);
    v27 = v99;
    if ( !v26 )
    {
      v27 = -1LL;
    }
    v99 = v27;
    v28 = v93;
    if ( v93 >= 0x7FFFFFFFFFFFFFFFLL - v25 )
    {
      v72 = 0;
    }
    else
    {
      v72 = 1;
      if ( v27 != -1 )
      {
LABEL_40:
        v98 = v28 + v97;
        v29 = a5;
        v109 = (__int64)(-v91 & ((unsigned __int64)Src + v91 - 1 + a5)) >> *v107;
        v112 = CompressFragmentWorkSpaceSize;
        v113 = CompressFragmentWorkSpaceSize;
        while ( 1 )
        {
          if ( !v29 )
          {
LABEL_184:
            KeFlushIoBuffers(*v105, 1u, 0);
            v63 = v105;
            goto LABEL_185;
          }
          v30 = (char *)NtfsMapCompressionContext(a7, (__int64)v100);
          v89 = v30;
          if ( v30 )
          {
            v89 = &v30[*(unsigned int *)(a7 + 64)];
          }
          v31 = v104;
          v32 = v72;
          while ( 1 )
          {
            v33 = v98;
LABEL_46:
            v34 = v97;
            if ( !v32 || v93 >= v112 || v93 + v97 != v33 )
            {
              break;
            }
            v93 += v31;
            while ( 1 )
            {
              v33 += v31;
              v98 = v33;
              if ( v33 >= v109 )
              {
                v32 = 1;
                v72 = 1;
                goto LABEL_46;
              }
              v35 = NtfsLookupAllocation(a1, a3, v33, &v99, &v104);
              v36 = v99;
              if ( !v35 )
              {
                v36 = -1LL;
              }
              v99 = v36;
              v31 = v104;
              if ( v104 >= 0x7FFFFFFFFFFFFFFFLL - v98 )
              {
                break;
              }
              v32 = 1;
              v72 = 1;
              v37 = v36 == -1;
              v33 = v98;
              if ( !v37 )
              {
                goto LABEL_46;
              }
            }
            v32 = WorkSpace;
            v72 = WorkSpace;
          }
          if ( v93 >= v113 )
          {
            v38 = v91;
            v93 -= v113;
          }
          else
          {
            v38 = (_DWORD)v93 << *(_DWORD *)v107;
            v93 = WorkSpace;
          }
          v85 = v38;
          v97 += v113;
          v114 = v113 + v34;
          v39 = a5;
          if ( v91 - FragmentOffset <= a5 )
          {
            v39 = v91 - FragmentOffset;
          }
          UncompressedBufferSize = v39;
          v103[1] = v39;
          v74 = WorkSpace;
          if ( !v38 )
          {
            break;
          }
          if ( v38 == v91 )
          {
            NtfsCopyIntoMdl(
              a1,
              (__int64)MemoryDescriptorList,
              v39,
              *(_DWORD *)(a7 + 64) + v79,
              (char *)(*(_QWORD *)(a7 + 32) + v86 + FragmentOffset));
            goto LABEL_178;
          }
          if ( v89 != (void *)WorkSpace )
          {
            if ( v39 >= v91 )
            {
              if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
              {
                v40 = (UCHAR *)v89 + v79;
                v41 = UncompressedBufferSize;
              }
              else
              {
                v41 = UncompressedBufferSize;
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
                v81 = PoolWithTag;
                if ( !PoolWithTag )
                {
                  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           UncompressedBufferSize,
                                           'DFtN');
                  v81 = PoolWithTag;
                }
                v40 = PoolWithTag;
              }
              for ( Srca = v40; ; v40 = Srca )
              {
                v12 = RtlDecompressBufferEx2(
                        (unsigned __int8)*v101 + 1,
                        v40,
                        v41,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                        v85,
                        0x1000u,
                        FinalUncompressedSize,
                        (PVOID)WorkSpace);
                if ( PoolWithTag && (v12 >= 0 || v74 != (_BYTE)WorkSpace) )
                {
                  v62 = UncompressedBufferSize;
                  if ( v12 >= 0 )
                  {
                    v62 = FinalUncompressedSize[0];
                  }
                  memmove((char *)v89 + v79, Srca, v62);
                }
                if ( v12 >= 0 )
                {
                  break;
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v12 < 0xFFFFFFED
                  && v12 != -1073741802
                  && v12 != -1073741807
                  && (unsigned int)(v12 + 2147483643) > 1
                  && v12 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v12, 0xC2089u);
                }
                v12 = WorkSpace;
                if ( v74 != (_BYTE)WorkSpace )
                {
                  goto LABEL_177;
                }
                v41 = UncompressedBufferSize;
                memset(Srca, 219, UncompressedBufferSize);
                v74 = 1;
                PoolWithTag = v81;
              }
LABEL_70:
              memset((char *)v89 + v79 + FinalUncompressedSize[0], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
              goto LABEL_178;
            }
            if ( *(_QWORD *)(a7 + 96) == WorkSpace )
            {
              CompressBufferWorkSpaceSize = WorkSpace;
              CompressFragmentWorkSpaceSize = WorkSpace;
              CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                           (unsigned __int8)*v101 + 1,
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
                v42 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 'DFtN');
                *(_QWORD *)(a7 + 96) = v42;
                if ( v42 )
                {
                  goto LABEL_75;
                }
              }
              KeAcquireGuardedMutex(&Mutex);
              v75 = 1;
              *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
            }
LABEL_75:
            if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
            {
              v43 = (UCHAR *)v89 + v79;
              v44 = UncompressedBufferSize;
            }
            else
            {
              v44 = UncompressedBufferSize;
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, UncompressedBufferSize, 'DFtN');
              v81 = PoolWithTag;
              if ( !PoolWithTag )
              {
                PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         UncompressedBufferSize,
                                         'DFtN');
                v81 = PoolWithTag;
              }
              v43 = PoolWithTag;
            }
            for ( Srcb = v43; ; v43 = Srcb )
            {
              v12 = RtlDecompressFragmentEx(
                      (unsigned __int8)*v101 + 1,
                      v43,
                      v44,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                      v85,
                      FragmentOffset,
                      0x1000u,
                      FinalUncompressedSize,
                      *(PVOID *)(a7 + 96));
              if ( PoolWithTag && (v12 >= 0 || v74 != (_BYTE)WorkSpace) )
              {
                v61 = UncompressedBufferSize;
                if ( v12 >= 0 )
                {
                  v61 = FinalUncompressedSize[0];
                }
                memmove((char *)v89 + v79, Srcb, v61);
              }
              if ( v12 >= 0 )
              {
                break;
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)v12 < 0xFFFFFFED
                && v12 != -1073741802
                && v12 != -1073741807
                && (unsigned int)(v12 + 2147483643) > 1
                && v12 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v12, 0xC2000u);
              }
              v12 = WorkSpace;
              if ( v74 != (_BYTE)WorkSpace )
              {
LABEL_177:
                PoolWithTag = v81;
                goto LABEL_178;
              }
              v44 = UncompressedBufferSize;
              memset(Srcb, 223, UncompressedBufferSize);
              v74 = 1;
              PoolWithTag = v81;
            }
            goto LABEL_70;
          }
          memset(v118, 0, sizeof(v118));
          NumberOfBytes = UncompressedBufferSize;
          v95 = WorkSpace;
          *(_QWORD *)FinalUncompressedSize = WorkSpace;
          *(_QWORD *)v118 = WorkSpace;
          *(_DWORD *)&v118[8] = 64;
          *(_QWORD *)&v118[32] = WorkSpace;
          *(_QWORD *)&v118[40] = 0x2000LL;
          if ( *(_QWORD *)(a7 + 96) == WorkSpace )
          {
            v103[0] = WorkSpace;
            v94 = WorkSpace;
            v12 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v101 + 1, v103, &v94);
            if ( v12 < 0 )
            {
              WorkSpace = (unsigned int)v12;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v12 < 0xFFFFFFED
                && v12 != -1073741802
                && v12 != -1073741807
                && (unsigned int)(v12 + 2147483643) > 1
                && v12 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0xC1EE6u);
              }
              NtfsRaiseStatusInternal(a1, v12, 0, 0, 794342LL);
            }
            if ( v94 != (_DWORD)WorkSpace )
            {
              v47 = ExAllocatePoolWithTag(PoolType, v94, 'DFtN');
              *(_QWORD *)(a7 + 96) = v47;
              if ( !v47 )
              {
                KeAcquireGuardedMutex(&Mutex);
                v75 = 1;
                *(_QWORD *)(a7 + 96) = qword_1C00A84A8;
              }
            }
          }
          if ( MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsQuery) != MmMdlPageContentsInvariant )
          {
            v48 = 4096;
            if ( UncompressedBufferSize < 0x1000 )
            {
              v48 = UncompressedBufferSize;
            }
            PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v48, 'DFtN');
            v81 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v49 = 4096;
              if ( UncompressedBufferSize < 0x1000 )
              {
                v49 = UncompressedBufferSize;
              }
              PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v49, 'DFtN');
              v81 = PoolWithTag;
            }
          }
          v50 = FinalUncompressedSize[0];
          for ( i = UncompressedBufferSize; i; NumberOfBytes = i )
          {
            v52 = 4096;
            if ( i < 0x1000 )
            {
              v52 = i;
            }
            v53 = NtfsReservedMapBuffer(
                    v96 + 5464,
                    MemoryDescriptorList,
                    (_MDL *)v118,
                    *(_DWORD *)(a7 + 64) + v79 + UncompressedBufferSize - i,
                    v52);
            v89 = v53;
            v54 = 4096;
            if ( NumberOfBytes < 0x1000 )
            {
              v54 = NumberOfBytes;
            }
            v55 = PoolWithTag;
            if ( !PoolWithTag )
            {
              v55 = (UCHAR *)v53;
            }
            v56 = RtlDecompressFragmentEx(
                    (unsigned __int8)*v101 + 1,
                    v55,
                    v54,
                    (PUCHAR)(*(_QWORD *)(a7 + 32) + v86),
                    v85,
                    FragmentOffset + UncompressedBufferSize - NumberOfBytes,
                    0x1000u,
                    &v95,
                    *(PVOID *)(a7 + 96));
            v12 = v56;
            v77 = v56;
            if ( PoolWithTag && v56 >= 0 )
            {
              memmove(v89, PoolWithTag, v95);
            }
            NtfsReservedUnmapBuffer(v96 + 5464, (__int64)v118);
            if ( v12 >= 0 )
            {
              v50 = v95 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v95;
              v59 = NumberOfBytes;
            }
            else
            {
              if ( NtfsStatusDebugFlags
                && v77 < 0xFFFFFFED
                && v77 != -1073741802
                && v77 != -1073741807
                && v77 + 2147483643 > 1
                && v77 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v77, 0xC1F46u);
              }
              v12 = WorkSpace;
              v57 = 4096;
              if ( NumberOfBytes < 0x1000 )
              {
                v57 = NumberOfBytes;
              }
              NtfsFillMdl(
                a1,
                (__int64)MemoryDescriptorList,
                v57,
                v79 + *(_DWORD *)(a7 + 64) + UncompressedBufferSize - NumberOfBytes,
                0xDFu);
              v58 = 4096LL;
              v59 = NumberOfBytes;
              if ( NumberOfBytes < 0x1000 )
              {
                v58 = NumberOfBytes;
              }
              v50 = v58 + FinalUncompressedSize[0];
              *(_QWORD *)FinalUncompressedSize += v58;
              PoolWithTag = v81;
            }
            v60 = v59;
            if ( v59 > 0x1000 )
            {
              v60 = 4096;
            }
            i = v59 - v60;
          }
          if ( v12 >= 0 && UncompressedBufferSize != v50 )
          {
            v45 = v79 + v50 + *(_DWORD *)(v108 + 64);
            v46 = UncompressedBufferSize - v50;
            goto LABEL_142;
          }
LABEL_178:
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (UCHAR *)WorkSpace;
            v81 = (UCHAR *)WorkSpace;
          }
          if ( v75 != (_BYTE)WorkSpace )
          {
            KeReleaseGuardedMutex(&Mutex);
            v75 = WorkSpace;
            *(_QWORD *)(a7 + 96) = WorkSpace;
          }
          if ( v12 < 0 )
          {
            goto LABEL_184;
          }
          FragmentOffset = WorkSpace;
          v79 += UncompressedBufferSize;
          v86 += v85;
          v29 = a5 - UncompressedBufferSize;
          a5 -= UncompressedBufferSize;
        }
        v45 = *(_DWORD *)(a7 + 64) + v79;
        v46 = v39;
LABEL_142:
        NtfsFillMdl(a1, (__int64)MemoryDescriptorList, v46, v45, WorkSpace);
        goto LABEL_178;
      }
    }
    v28 = 0LL;
    v93 = 0LL;
    goto LABEL_40;
  }
  return 0LL;
}
