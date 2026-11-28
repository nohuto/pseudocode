/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00D09B8
 * Callers:
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x1C0046D04 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0ipip_EtwWriteTransfer @ 0x1C0047978 (McTemplateU0ipip_EtwWriteTransfer.c)
 *     McTemplateU0ippdd_EtwWriteTransfer @ 0x1C0047A20 (McTemplateU0ippdd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x1C0047E24 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00D0988 (NtfsCheckForTrimThrottling.c)
 *     NtfsFreeBitmapRun @ 0x1C00D15A8 (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C011A768 (NtfsGetDeallocatedClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0142874 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LONGLONG a5,
        __int64 *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  LONGLONG v16; // rbx
  __int64 DeallocatedClusters; // rax
  __int64 v18; // rcx
  char v19; // al
  LONGLONG v20; // r9
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  struct _ERESOURCE *v25; // rcx
  int v26; // eax
  __int16 v27; // cx
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v29; // rcx
  SIZE_T v30; // rdx
  unsigned int v31; // edi
  char *PoolWithTag; // r14
  __int64 v33; // rax
  UCHAR *v34; // rsi
  char *WorkSpace; // rbx
  __int64 v36; // rdx
  LONGLONG v37; // rax
  bool v38; // sf
  __int64 v39; // rcx
  __int64 v40; // rcx
  PVOID v41; // rcx
  unsigned __int8 v42; // r14
  ULONG UncompressedChunkSize[2]; // [rsp+70h] [rbp-E0h]
  PULONG FinalCompressedSize; // [rsp+78h] [rbp-D8h]
  unsigned __int8 v46; // [rsp+98h] [rbp-B8h]
  char v47; // [rsp+9Ah] [rbp-B6h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-B0h] BYREF
  char v49; // [rsp+A8h] [rbp-A8h]
  int v50; // [rsp+ACh] [rbp-A4h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp-A0h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B4h] [rbp-9Ch] BYREF
  LONGLONG v53; // [rsp+B8h] [rbp-98h]
  __int64 v54; // [rsp+C0h] [rbp-90h]
  PVOID P; // [rsp+C8h] [rbp-88h]
  LONGLONG Lbn; // [rsp+D0h] [rbp-80h]
  LONGLONG v57; // [rsp+D8h] [rbp-78h] BYREF
  LONGLONG v58; // [rsp+E0h] [rbp-70h]
  LONGLONG v59; // [rsp+E8h] [rbp-68h]
  __int64 v60; // [rsp+F0h] [rbp-60h]
  LONGLONG v61; // [rsp+F8h] [rbp-58h]
  LONGLONG v62; // [rsp+100h] [rbp-50h]
  __int64 v63; // [rsp+108h] [rbp-48h]
  __int64 v65; // [rsp+170h] [rbp+20h]

  v65 = a4;
  v6 = a4;
  v7 = a3;
  v63 = a3;
  v57 = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v53 = 0LL;
  v11 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v46 = 0;
  v47 = 0;
  v50 = 0;
  v12 = 0LL;
  v54 = 0LL;
  P = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(a3 + 384, &bitmpsup_c3180, a1, a2, a3, a3 + 384, a4, a5);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(v11, &bitmpsup_c3192, a2, *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL), v6, a5);
  }
  if ( *(_QWORD *)(v7 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(v7 + 248) == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(v7 + 384, &bitmpsup_c3203, a1, a2, v7, v7 + 384, v6, a5);
  }
  if ( *(_DWORD *)(v7 + 248) != 128
    || (v13 = *(_QWORD *)(v7 + 176), *(_DWORD *)(v13 + 8) < 0x10u)
    || (v14 = *(_QWORD *)(a2 + 40)) != 0 && v13 == *(_QWORD *)(v14 + 176)
    || (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
  {
    v50 = 2;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  while ( 1 )
  {
    v60 = v6;
    if ( v6 > a5 || !NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v57, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    Lbn = v57;
    if ( v57 != -1 )
    {
      v58 = 0LL;
      v59 = 0LL;
      v16 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v16 = a5 - v6 + 1;
        SectorCount = v16;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 248) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        LOBYTE(v15) = *(_BYTE *)(a2 + 488);
        if ( (unsigned __int64)(v16 << v15) > 0xFFFFFFFF )
        {
          v16 = 0xFFFFFFFFuLL >> v15;
          SectorCount = 0xFFFFFFFFuLL >> v15;
        }
      }
      v58 = v57;
      v59 = v16;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(v15, &bitmpsup_c3302, a2, *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL), v57, v16);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v12 = DeallocatedClusters;
      v54 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Lbn, Lbn, v16);
        v19 = 0;
      }
      else
      {
        v19 = 1;
      }
      if ( v19 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v18, &bitmpsup_c3347, a2);
        }
        *(_DWORD *)(a1 + 376) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40D1Au);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265498LL);
      }
      v20 = v16 + *(_QWORD *)(v12 + 48);
      *(_QWORD *)(v12 + 48) = v20;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        LODWORD(FinalCompressedSize) = *(_DWORD *)(v12 + 56);
        McTemplateU0ppiidii_EtwWriteTransfer(
          (unsigned int)FinalCompressedSize,
          &bitmpsup_c3364,
          a2,
          v12,
          *(_QWORD *)(v12 + 40),
          v20,
          FinalCompressedSize,
          *(_QWORD *)(a2 + 312),
          *(_QWORD *)(a2 + 312) + v16);
      }
      *(_QWORD *)(a2 + 312) += v16;
      *(_QWORD *)(a1 + 176) += v16;
      v53 = v16;
      v21 = Lbn;
      v61 = v16 + Lbn;
      v62 = v16 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v21, v50);
      v46 = 1;
      v49 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
        && NtfsAcquireResourceExclusive(v23, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 8LL);
        NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
        v24 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v24 == 1794 )
          v25 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL);
        else
          v25 = *(struct _ERESOURCE **)(v24 + 8);
        ExReleaseResourceLite(v25);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v26 = *(_DWORD *)(a1 + 16);
        if ( (v26 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 16) = v26 | 0x40000;
          v47 = 1;
        }
        v27 = (unsigned __int8)*(_WORD *)(v7 + 444);
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressBufferWorkSpaceSize = 0;
          CompressFragmentWorkSpaceSize = 0;
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       v27 + 1,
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
              NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0x40DAFu);
            }
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265647LL);
          }
          v29 = 2LL * *(unsigned int *)(a2 + 356);
          Lbn = v29;
          if ( v29 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DB4u);
            ExRaiseStatus(-1073741437);
          }
          v30 = (unsigned int)v29 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v30 < (unsigned int)v29 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DB8u);
            ExRaiseStatus(-1073741437);
          }
          v31 = v29 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30, 0x4246744Eu);
          P = PoolWithTag;
          v33 = *(unsigned int *)(a2 + 356);
          v34 = (UCHAR *)&PoolWithTag[v33];
          WorkSpace = &PoolWithTag[v33 + v33];
          memset(PoolWithTag, 0, v31);
          v7 = a3;
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 356),
            v34,
            *(_DWORD *)(a2 + 356),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            WorkSpace);
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v65 << *(_BYTE *)(a2 + 488)),
            (char *)v34,
            *(_DWORD *)(a2 + 356),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          P = 0LL;
          v6 = v65;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v65 + 1) << *(_DWORD *)(a2 + 488)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 488),
              256);
          v12 = v54;
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 488)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 488),
            256);
        }
      }
      if ( !a6 || (*(_DWORD *)(v7 + 192) & 0x6000000) != 0 && *(int *)(a1 + 16) < 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
        {
          LODWORD(FinalCompressedSize) = *(_DWORD *)(a1 + 16);
          UncompressedChunkSize[0] = *(_DWORD *)(v7 + 192);
          McTemplateU0ippdd_EtwWriteTransfer(
            UncompressedChunkSize[0],
            v22,
            SectorCount,
            v7,
            a6,
            *(_QWORD *)UncompressedChunkSize,
            FinalCompressedSize);
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(v7 + 176), -SectorCount);
        v37 = SectorCount << *(_BYTE *)(a2 + 488);
        v38 = *a6 - v37 < 0;
        *a6 -= v37;
        v39 = *a6;
        if ( v38 )
        {
          *a6 = 0LL;
          v39 = 0LL;
        }
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
          McTemplateU0ipip_EtwWriteTransfer(v39, v36, SectorCount, v7, v39, a6);
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v63 == *(_QWORD *)(a2 + 48) || v63 == *(_QWORD *)(a2 + 208) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 656), v6, v57, SectorCount);
      v10 = v53;
    }
    v6 += SectorCount;
    v65 = v6;
  }
  if ( v47 )
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( v10 )
  {
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v12 + 16), v61 - v10, v10);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0ppp_EtwWriteTransfer(v40, &bitmpsup_c3661, a2);
    }
    *(_QWORD *)(v12 + 48) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  v41 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) == 0 )
  {
    v42 = v46;
  }
  else
  {
    v42 = v46;
    McTemplateU0pd_EtwWriteTransfer((__int64)v41, &bitmpsup_c3682, a1, v46);
  }
  if ( *(_QWORD *)(v7 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(v7 + 248) == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits,
      &bitmpsup_c3691,
      a1,
      v42);
  }
  return v42;
}
