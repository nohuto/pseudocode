/*
 * XREFs of NtfsDeallocateClusters
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsPerformHotFix
 *     NtfsReallocateRange
 * Callees:
 *     McTemplateU0ipip_EtwWriteTransfer
 *     McTemplateU0ippdd_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppiidii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     McTemplateU0ppppii_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsCheckForTrimThrottling
 *     NtfsFreeBitmapRun
 *     NtfsGetDeallocatedClusters
 *     NtfsInitializeMftZone
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsReserveClusters
 *     NtfsScanEntireBitmap
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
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
  __int64 *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  LONGLONG v16; // rsi
  char *DeallocatedClusters; // rax
  __int64 v18; // rcx
  char v19; // al
  char *v20; // r9
  LONGLONG v21; // r10
  LONGLONG v22; // rcx
  __int64 v23; // rcx
  _WORD *v24; // rcx
  _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  unsigned __int64 v27; // rcx
  SIZE_T v28; // rdx
  unsigned int v29; // edi
  char *PoolWithTag; // r14
  __int64 v31; // rax
  UCHAR *v32; // rsi
  char *WorkSpace; // rbx
  int v34; // eax
  __int64 v35; // r9
  ULONG *v36; // rcx
  __int64 v37; // rdx
  LONGLONG v38; // rax
  bool v39; // sf
  __int64 v40; // rcx
  char *v41; // rdi
  __int64 v42; // rcx
  PVOID v43; // rcx
  unsigned __int8 v44; // di
  ULONG UncompressedChunkSize[2]; // [rsp+70h] [rbp-140h]
  PULONG FinalCompressedSize; // [rsp+78h] [rbp-138h]
  unsigned __int8 v48; // [rsp+98h] [rbp-118h]
  char v49; // [rsp+9Ah] [rbp-116h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-110h] BYREF
  char v51; // [rsp+A8h] [rbp-108h]
  _DWORD *v52; // [rsp+B0h] [rbp-100h]
  int v53; // [rsp+B8h] [rbp-F8h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+BCh] [rbp-F4h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-F0h] BYREF
  LONGLONG v56; // [rsp+C8h] [rbp-E8h] BYREF
  __int64 *v57; // [rsp+D0h] [rbp-E0h]
  __int64 *v58; // [rsp+D8h] [rbp-D8h]
  char *v59; // [rsp+E0h] [rbp-D0h]
  PVOID P; // [rsp+E8h] [rbp-C8h]
  _DWORD *v61; // [rsp+F0h] [rbp-C0h]
  LONGLONG Vbn; // [rsp+F8h] [rbp-B8h]
  LONGLONG Lbn; // [rsp+100h] [rbp-B0h] BYREF
  LONGLONG v64; // [rsp+108h] [rbp-A8h]
  LONGLONG v65; // [rsp+110h] [rbp-A0h]
  __int64 v66; // [rsp+118h] [rbp-98h]
  LONGLONG v67; // [rsp+120h] [rbp-90h]
  LONGLONG v68; // [rsp+128h] [rbp-88h]
  _DWORD *v69; // [rsp+130h] [rbp-80h]
  _DWORD *v70; // [rsp+138h] [rbp-78h]
  _DWORD *v71; // [rsp+140h] [rbp-70h]
  __int64 v72; // [rsp+148h] [rbp-68h]
  _QWORD *v73; // [rsp+150h] [rbp-60h]
  __int64 v74; // [rsp+158h] [rbp-58h]
  __int64 v75; // [rsp+160h] [rbp-50h]
  __int64 v76; // [rsp+168h] [rbp-48h]
  __int64 v78; // [rsp+1D0h] [rbp+20h]

  v78 = a4;
  v6 = a4;
  v7 = a3;
  v72 = a3;
  Lbn = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v56 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v48 = 0;
  v49 = 0;
  v53 = 0;
  v59 = 0LL;
  P = 0LL;
  v11 = (_DWORD *)(a1 + 16);
  v52 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v11 & 0x100000) == 0 )
  {
    v52 = (_DWORD *)(a1 + 16);
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(a3 + 384, &bitmpsup_c3341, a1, a2, a3, a3 + 384, a4, a5);
      v52 = v11;
    }
  }
  v70 = v11;
  if ( (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c3353, a2, *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL), v6, a5);
  }
  v57 = (__int64 *)(a2 + 48);
  v12 = (__int64 *)(v7 + 176);
  v58 = (__int64 *)(v7 + 176);
  if ( *(_QWORD *)(v7 + 176) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL)
    && *(_DWORD *)(v7 + 248) == 32
    && (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(v7 + 384, &bitmpsup_c3364, a1, a2, v7, v7 + 384, v6, a5);
    v12 = v58;
  }
  v61 = (_DWORD *)(v7 + 248);
  if ( *(_DWORD *)(v7 + 248) != 128
    || (v13 = *v12, *(_DWORD *)(*v12 + 8) < 0x10u)
    || (v14 = *(_QWORD *)(a2 + 40)) != 0 && v13 == *(_QWORD *)(v14 + 176)
    || (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
  {
    v53 = 2;
  }
  v76 = a2 + 72;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  v71 = (_DWORD *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap(a1, a2, 10, 2);
  }
  while ( 1 )
  {
    v66 = v6;
    if ( v6 > a5 )
    {
      break;
    }
    v73 = (_QWORD *)(v7 + 384);
    v75 = v7 + 384;
    v74 = v7 + 384;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &Lbn, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
    {
      break;
    }
    Vbn = Lbn;
    if ( Lbn == -1 )
    {
      goto LABEL_89;
    }
    v64 = 0LL;
    v65 = 0LL;
    v16 = SectorCount;
    if ( SectorCount + v6 > a5 )
    {
      v16 = a5 - v6 + 1;
      SectorCount = v16;
    }
    v69 = (_DWORD *)(v7 + 496);
    if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
      || *v61 == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
    {
      LOBYTE(v15) = *(_BYTE *)(a2 + 488);
      if ( (unsigned __int64)(v16 << v15) > 0xFFFFFFFF )
      {
        v15 = *(unsigned int *)(a2 + 488);
        v16 = 0xFFFFFFFFuLL >> v15;
        SectorCount = 0xFFFFFFFFuLL >> v15;
      }
    }
    v64 = Lbn;
    v65 = v16;
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v15, &bitmpsup_c3469, a2, *(_QWORD *)(*v58 + 8), Lbn, v16);
    }
    DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0);
    v59 = DeallocatedClusters;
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
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v18, &bitmpsup_c3512, a2);
      }
      *(_DWORD *)(a1 + 384) = 6;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x40DBFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265663LL);
LABEL_119:
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && (_DWORD)v11 != -1073741802
        && (int)v11 + 2147483643 > (unsigned int)v16
        && (_DWORD)v11 != -1073741807
        && (_DWORD)v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v11, 0x40E54u);
      }
      NtfsRaiseStatusInternal(a1, (_DWORD)v11, 0, 0, 265812LL);
      __debugbreak();
      JUMPOUT(0x1C00DA4FALL);
    }
    v20 = v59;
    v21 = v16 + *((_QWORD *)v59 + 6);
    *((_QWORD *)v59 + 6) = v21;
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      UncompressedChunkSize[1] = HIDWORD(v21);
      McTemplateU0ppiidii_EtwWriteTransfer(*((unsigned int *)v20 + 14), &bitmpsup_c3529, a2);
    }
    *(_QWORD *)(a2 + 312) += v16;
    *(_QWORD *)(a1 + 176) += v16;
    v56 = v16;
    v22 = Vbn;
    v67 = v16 + Vbn;
    v68 = v16 + Vbn;
    *(_DWORD *)(a1 + 4) |= 0x1000u;
    NtfsFreeBitmapRun(a1, a2, v22, &v56, v53);
    LODWORD(v16) = 1;
    v48 = 1;
    v51 = 1;
    if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsReserveClusters(
        (_LIST_ENTRY *)a1,
        v7,
        v6 << *(_DWORD *)(a2 + 488),
        (_DWORD)SectorCount << *(_DWORD *)(a2 + 488),
        1);
    }
    if ( (*v71 & 0x4000) != 0
      && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
      && NtfsAcquireResourceExclusive(v23, *v57, 0) )
    {
      NtfsScanEntireBitmap(a1, a2, 8, 4);
      NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
      v24 = (_WORD *)*v57;
      if ( *(_WORD *)*v57 == 1794 )
      {
        v25 = (_ERESOURCE *)(*((_QWORD *)v24 + 13) + 64LL);
      }
      else
      {
        v25 = (_ERESOURCE *)*((_QWORD *)v24 + 1);
      }
      ExReleaseResourceLite(v25);
    }
    if ( (*v69 & 0x800000) != 0 )
    {
      if ( (*v11 & 0x40000) == 0 )
      {
        *v11 |= 0x40000u;
        v49 = 1;
      }
      v26 = (unsigned __int8)*(_WORD *)(v7 + 444);
      if ( !(unsigned __int8)*(_WORD *)(v7 + 444) )
      {
        v34 = SectorCount;
        v35 = v6;
        goto LABEL_74;
      }
      CompressBufferWorkSpaceSize = 0;
      CompressFragmentWorkSpaceSize = 0;
      LODWORD(v11) = RtlGetCompressionWorkSpaceSize(
                       v26 + 1,
                       &CompressBufferWorkSpaceSize,
                       &CompressFragmentWorkSpaceSize);
      if ( (int)v11 < 0 )
      {
        goto LABEL_119;
      }
      v27 = 2LL * *(unsigned int *)(a2 + 356);
      v69 = (_DWORD *)v27;
      if ( v27 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40E59u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      v28 = (unsigned int)v27 + CompressBufferWorkSpaceSize;
      if ( (unsigned int)v28 < (unsigned int)v27 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40E5Du);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      v29 = v27 + CompressBufferWorkSpaceSize;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28, 'BFtN');
      P = PoolWithTag;
      v31 = *(unsigned int *)(a2 + 356);
      v32 = (UCHAR *)&PoolWithTag[v31];
      WorkSpace = &PoolWithTag[v31 + v31];
      memset(PoolWithTag, 0, v29);
      v7 = a3;
      RtlCompressBuffer(
        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
        (PUCHAR)PoolWithTag,
        *(_DWORD *)(a2 + 356),
        v32,
        *(_DWORD *)(a2 + 356),
        0x1000u,
        &CompressFragmentWorkSpaceSize,
        WorkSpace);
      NtfsWriteBytes(a1, a2, a3, v78 << *(_BYTE *)(a2 + 488), v32, *(_DWORD *)(a2 + 356), 256);
      ExFreePoolWithTag(PoolWithTag, 0);
      P = 0LL;
      v6 = v78;
      if ( SectorCount > 1 )
      {
        v34 = SectorCount - 1;
        v35 = v78 + 1;
LABEL_74:
        NtfsWriteBytes(a1, a2, v7, v35 << *(_DWORD *)(a2 + 488), 0LL, v34 << *(_DWORD *)(a2 + 488), 256);
      }
    }
    v11 = v52;
    if ( !a6 )
    {
      v36 = (ULONG *)(v72 + 192);
LABEL_83:
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
      {
        LODWORD(FinalCompressedSize) = *v52;
        UncompressedChunkSize[0] = *v36;
        McTemplateU0ippdd_EtwWriteTransfer(
          (__int64)v36,
          *v36,
          SectorCount,
          v7,
          a6,
          *(_QWORD *)UncompressedChunkSize,
          FinalCompressedSize);
      }
      goto LABEL_85;
    }
    v36 = (ULONG *)(v7 + 192);
    if ( (*(_DWORD *)(v7 + 192) & 0x6000000) != 0 && (int)*v52 < 0 )
    {
      goto LABEL_83;
    }
    NtfsAdjustFcbAllocatedClusterCount(a1, *v58, -SectorCount);
    v38 = SectorCount << *(_BYTE *)(a2 + 488);
    v39 = *a6 - v38 < 0;
    *a6 -= v38;
    v40 = *a6;
    if ( v39 )
    {
      *a6 = 0LL;
      v40 = 0LL;
    }
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0ipip_EtwWriteTransfer(v40, v37, SectorCount, v7, v40, a6);
    }
LABEL_85:
    NtfsRemoveNtfsMcbEntry(v73, v6, SectorCount);
    if ( v74 == *v57 + 384 || v75 == *(_QWORD *)(a2 + 208) + 384LL )
    {
      FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 656), v6, Lbn, SectorCount);
    }
    v10 = v56;
LABEL_89:
    v6 += SectorCount;
    v78 = v6;
  }
  if ( v49 )
  {
    *v11 &= ~0x40000u;
  }
  if ( v10 )
  {
    v41 = v59;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v59 + 16), v67 - v10, v10);
    if ( (!a1 || (*v11 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      McTemplateU0ppp_EtwWriteTransfer(v42, &bitmpsup_c3826, a2);
    }
    *((_QWORD *)v41 + 6) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v76 + 176LL), 0);
  v43 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( a1 && (*v11 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) == 0 )
  {
    v44 = v48;
  }
  else
  {
    v44 = v48;
    McTemplateU0pd_EtwWriteTransfer((__int64)v43, &bitmpsup_c3847, a1, v48);
  }
  if ( *v58 == *(_QWORD *)(*v57 + 176)
    && *v61 == 32
    && (!a1 || (*v11 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(
      Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits,
      &bitmpsup_c3856,
      a1,
      v44);
  }
  return v44;
}
