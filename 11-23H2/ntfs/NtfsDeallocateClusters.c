/*
 * XREFs of NtfsDeallocateClusters @ 0x1C014D988
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C0153B30 (NtfsReallocateRange.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C00493D4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0ipip_EtwWriteTransfer @ 0x1C004A4A4 (McTemplateU0ipip_EtwWriteTransfer.c)
 *     McTemplateU0ippdd_EtwWriteTransfer @ 0x1C004A54C (McTemplateU0ippdd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x1C004A950 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsCheckForTrimThrottling @ 0x1C014E590 (NtfsCheckForTrimThrottling.c)
 *     NtfsGetDeallocatedClusters @ 0x1C014E5C0 (NtfsGetDeallocatedClusters.c)
 *     NtfsFreeBitmapRun @ 0x1C014E6C4 (NtfsFreeBitmapRun.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0151488 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LONGLONG a5,
        __int64 *a6)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  LONGLONG v10; // rsi
  _DWORD *v11; // rbx
  _QWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  LONGLONG v16; // rsi
  __int64 DeallocatedClusters; // rax
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // r9
  LONGLONG v21; // r10
  int v22; // ecx
  __int64 v23; // rcx
  _WORD *v24; // rcx
  struct _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v28; // rcx
  SIZE_T v29; // rdx
  unsigned int v30; // edi
  char *PoolWithTag; // r14
  __int64 v32; // rax
  UCHAR *v33; // rsi
  char *WorkSpace; // rbx
  int v35; // eax
  __int64 v36; // r9
  ULONG *v37; // rcx
  __int64 v38; // rdx
  LONGLONG v39; // rax
  bool v40; // sf
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rcx
  PVOID v44; // rcx
  unsigned __int8 v45; // di
  ULONG UncompressedChunkSize[2]; // [rsp+70h] [rbp-140h]
  PULONG FinalCompressedSize; // [rsp+78h] [rbp-138h]
  unsigned __int8 v49; // [rsp+98h] [rbp-118h]
  char v50; // [rsp+9Ah] [rbp-116h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-110h] BYREF
  char v52; // [rsp+A8h] [rbp-108h]
  _DWORD *v53; // [rsp+B0h] [rbp-100h]
  int v54; // [rsp+B8h] [rbp-F8h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+BCh] [rbp-F4h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-F0h] BYREF
  LONGLONG v57; // [rsp+C8h] [rbp-E8h]
  __int64 *v58; // [rsp+D0h] [rbp-E0h]
  _QWORD *v59; // [rsp+D8h] [rbp-D8h]
  __int64 v60; // [rsp+E0h] [rbp-D0h]
  PVOID P; // [rsp+E8h] [rbp-C8h]
  _DWORD *v62; // [rsp+F0h] [rbp-C0h]
  LONGLONG Vbn; // [rsp+F8h] [rbp-B8h]
  LONGLONG Lbn; // [rsp+100h] [rbp-B0h] BYREF
  LONGLONG v65; // [rsp+108h] [rbp-A8h]
  LONGLONG v66; // [rsp+110h] [rbp-A0h]
  __int64 v67; // [rsp+118h] [rbp-98h]
  LONGLONG v68; // [rsp+120h] [rbp-90h]
  LONGLONG v69; // [rsp+128h] [rbp-88h]
  _DWORD *v70; // [rsp+130h] [rbp-80h]
  _DWORD *v71; // [rsp+138h] [rbp-78h]
  _DWORD *v72; // [rsp+140h] [rbp-70h]
  __int64 v73; // [rsp+148h] [rbp-68h]
  _QWORD *v74; // [rsp+150h] [rbp-60h]
  __int64 v75; // [rsp+158h] [rbp-58h]
  __int64 v76; // [rsp+160h] [rbp-50h]
  __int64 v77; // [rsp+168h] [rbp-48h]
  __int64 v79; // [rsp+1D0h] [rbp+20h]

  v79 = a4;
  v6 = a4;
  v7 = a3;
  v73 = a3;
  Lbn = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v57 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v49 = 0;
  v50 = 0;
  v54 = 0;
  v60 = 0LL;
  P = 0LL;
  v11 = (_DWORD *)(a1 + 16);
  v53 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v11 & 0x100000) == 0 )
  {
    v53 = (_DWORD *)(a1 + 16);
    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(a3 + 384, &bitmpsup_c3341, a1, a2, a3, a3 + 384, a4, a5);
      v53 = v11;
    }
  }
  v71 = v11;
  if ( (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c3353, a2, *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL), v6, a5);
  }
  v58 = (__int64 *)(a2 + 48);
  v12 = (_QWORD *)(v7 + 176);
  v59 = (_QWORD *)(v7 + 176);
  if ( *(_QWORD *)(v7 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(v7 + 248) == 32
    && (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(v7 + 384, &bitmpsup_c3364, a1, a2, v7, v7 + 384, v6, a5);
    v12 = v59;
  }
  v62 = (_DWORD *)(v7 + 248);
  if ( *(_DWORD *)(v7 + 248) != 128
    || (v13 = *v12, *(_DWORD *)(*v12 + 8LL) < 0x10u)
    || (v14 = *(_QWORD *)(a2 + 40)) != 0 && v13 == *(_QWORD *)(v14 + 176)
    || (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
  {
    v54 = 2;
  }
  v77 = a2 + 72;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  v72 = (_DWORD *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  while ( 1 )
  {
    v67 = v6;
    if ( v6 > a5 )
      break;
    v74 = (_QWORD *)(v7 + 384);
    v76 = v7 + 384;
    v75 = v7 + 384;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &Lbn, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    Vbn = Lbn;
    if ( Lbn == -1 )
      goto LABEL_89;
    v65 = 0LL;
    v66 = 0LL;
    v16 = SectorCount;
    if ( SectorCount + v6 > a5 )
    {
      v16 = a5 - v6 + 1;
      SectorCount = v16;
    }
    v70 = (_DWORD *)(v7 + 496);
    if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
      || *v62 == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
    {
      LOBYTE(v15) = *(_BYTE *)(a2 + 488);
      if ( (unsigned __int64)(v16 << v15) > 0xFFFFFFFF )
      {
        v15 = *(unsigned int *)(a2 + 488);
        v16 = 0xFFFFFFFFuLL >> v15;
        SectorCount = 0xFFFFFFFFuLL >> v15;
      }
    }
    v65 = Lbn;
    v66 = v16;
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v15, &bitmpsup_c3469, a2, *(_QWORD *)(*v59 + 8LL), Lbn, v16);
    }
    DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
    v60 = DeallocatedClusters;
    if ( DeallocatedClusters )
    {
      FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Vbn, Vbn, v16);
      v19 = 0;
    }
    else
    {
      v19 = 1;
    }
    if ( v19 )
    {
      if ( (!a1 || (*v11 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v18, &bitmpsup_c3512, a2);
      }
      *(_DWORD *)(a1 + 384) = 6;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40DBFu);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265663LL);
    }
    v20 = v60;
    v21 = v16 + *(_QWORD *)(v60 + 48);
    *(_QWORD *)(v60 + 48) = v21;
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      UncompressedChunkSize[1] = HIDWORD(v21);
      McTemplateU0ppiidii_EtwWriteTransfer(*(unsigned int *)(v20 + 56), &bitmpsup_c3529, a2);
    }
    *(_QWORD *)(a2 + 312) += v16;
    *(_QWORD *)(a1 + 176) += v16;
    v57 = v16;
    v22 = Vbn;
    v68 = v16 + Vbn;
    v69 = v16 + Vbn;
    *(_DWORD *)(a1 + 4) |= 0x1000u;
    NtfsFreeBitmapRun(a1, a2, v22, v54);
    v49 = 1;
    v52 = 1;
    if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 1);
    if ( (*v72 & 0x4000) != 0
      && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
      && NtfsAcquireResourceExclusive(v23, *v58, 0) )
    {
      NtfsScanEntireBitmap(a1, a2, 8LL);
      NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
      v24 = (_WORD *)*v58;
      if ( *(_WORD *)*v58 == 1794 )
        v25 = (struct _ERESOURCE *)(*((_QWORD *)v24 + 13) + 64LL);
      else
        v25 = (struct _ERESOURCE *)*((_QWORD *)v24 + 1);
      ExReleaseResourceLite(v25);
    }
    if ( (*v70 & 0x800000) != 0 )
    {
      if ( (*v11 & 0x40000) == 0 )
      {
        *v11 |= 0x40000u;
        v50 = 1;
      }
      v26 = (unsigned __int8)*(_WORD *)(v7 + 444);
      if ( !(unsigned __int8)*(_WORD *)(v7 + 444) )
      {
        v35 = SectorCount;
        v36 = v6;
        goto LABEL_74;
      }
      CompressBufferWorkSpaceSize = 0;
      CompressFragmentWorkSpaceSize = 0;
      CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                   v26 + 1,
                                   &CompressBufferWorkSpaceSize,
                                   &CompressFragmentWorkSpaceSize);
      if ( CompressionWorkSpaceSize < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
          && CompressionWorkSpaceSize != -1073741802
          && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
          && CompressionWorkSpaceSize != -1073741807
          && CompressionWorkSpaceSize != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0x40E54u);
        }
        NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265812LL);
      }
      v28 = 2LL * *(unsigned int *)(a2 + 356);
      v70 = (_DWORD *)v28;
      if ( v28 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40E59u);
        ExRaiseStatus(-1073741437);
      }
      v29 = (unsigned int)v28 + CompressBufferWorkSpaceSize;
      if ( (unsigned int)v29 < (unsigned int)v28 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40E5Du);
        ExRaiseStatus(-1073741437);
      }
      v30 = v28 + CompressBufferWorkSpaceSize;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v29, 0x4246744Eu);
      P = PoolWithTag;
      v32 = *(unsigned int *)(a2 + 356);
      v33 = (UCHAR *)&PoolWithTag[v32];
      WorkSpace = &PoolWithTag[v32 + v32];
      memset(PoolWithTag, 0, v30);
      v7 = a3;
      RtlCompressBuffer(
        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
        (PUCHAR)PoolWithTag,
        *(_DWORD *)(a2 + 356),
        v33,
        *(_DWORD *)(a2 + 356),
        0x1000u,
        &CompressFragmentWorkSpaceSize,
        WorkSpace);
      NtfsWriteBytes(a1, a2, a3, (LARGE_INTEGER)(v79 << *(_BYTE *)(a2 + 488)), (char *)v33, *(_DWORD *)(a2 + 356), 256);
      ExFreePoolWithTag(PoolWithTag, 0);
      P = 0LL;
      v6 = v79;
      if ( SectorCount > 1 )
      {
        v35 = SectorCount - 1;
        v36 = v79 + 1;
LABEL_74:
        NtfsWriteBytes(
          a1,
          a2,
          v7,
          (LARGE_INTEGER)(v36 << *(_DWORD *)(a2 + 488)),
          0LL,
          v35 << *(_DWORD *)(a2 + 488),
          256);
      }
    }
    v11 = v53;
    if ( !a6 )
    {
      v37 = (ULONG *)(v73 + 192);
LABEL_83:
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
      {
        LODWORD(FinalCompressedSize) = *v53;
        UncompressedChunkSize[0] = *v37;
        McTemplateU0ippdd_EtwWriteTransfer(
          (__int64)v37,
          *v37,
          SectorCount,
          v7,
          a6,
          *(_QWORD *)UncompressedChunkSize,
          FinalCompressedSize);
      }
      goto LABEL_85;
    }
    v37 = (ULONG *)(v7 + 192);
    if ( (*(_DWORD *)(v7 + 192) & 0x6000000) != 0 && (int)*v53 < 0 )
      goto LABEL_83;
    NtfsAdjustFcbAllocatedClusterCount(a1, *v59, -SectorCount);
    v39 = SectorCount << *(_BYTE *)(a2 + 488);
    v40 = *a6 - v39 < 0;
    *a6 -= v39;
    v41 = *a6;
    if ( v40 )
    {
      *a6 = 0LL;
      v41 = 0LL;
    }
    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
      McTemplateU0ipip_EtwWriteTransfer(v41, v38, SectorCount, v7, v41, a6);
LABEL_85:
    NtfsRemoveNtfsMcbEntry(v74, v6, SectorCount);
    if ( v75 == *v58 + 384 || v76 == *(_QWORD *)(a2 + 208) + 384LL )
      FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 656), v6, Lbn, SectorCount);
    v10 = v57;
LABEL_89:
    v6 += SectorCount;
    v79 = v6;
  }
  if ( v50 )
    *v11 &= ~0x40000u;
  if ( v10 )
  {
    v42 = v60;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v60 + 16), v68 - v10, v10);
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    {
      McTemplateU0ppp_EtwWriteTransfer(v43, &bitmpsup_c3826, a2);
    }
    *(_QWORD *)(v42 + 48) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v77 + 176LL), 0);
  v44 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( a1 && (*v11 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) == 0 )
  {
    v45 = v49;
  }
  else
  {
    v45 = v49;
    McTemplateU0pd_EtwWriteTransfer((__int64)v44, &bitmpsup_c3847, a1, v49);
  }
  if ( *v59 == *(_QWORD *)(*v58 + 176)
    && *v62 == 32
    && (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits,
      &bitmpsup_c3856,
      a1,
      v45);
  }
  return v45;
}
