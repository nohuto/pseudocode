/*
 * XREFs of NtfsAddAllocation @ 0x1C00F3854
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0027AB0 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsExtendBitmap @ 0x1C018716C (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C0A0 (NtfsIoPerfCollectBasicData.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsGetAllocationHint @ 0x1C001F05C (NtfsGetAllocationHint.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppiidp_EtwWriteTransfer @ 0x1C004889C (McTemplateU0ppiidp_EtwWriteTransfer.c)
 *     McTemplateU0pppiidp_EtwWriteTransfer @ 0x1C0048964 (McTemplateU0pppiidp_EtwWriteTransfer.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsPreAllocateClusters @ 0x1C014F530 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C014F70C (NtfsAllocateClusters.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF504 (NtfsGetRemainingQuota.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C025183C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  char Clusters; // al
  int v21; // r9d
  struct _CC_FILE_SIZES *v22; // r14
  unsigned __int64 v23; // rbx
  _FILE_OBJECT *v24; // rcx
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // r9d
  __int64 v33; // r10
  int v34; // r8d
  signed __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+38h] [rbp-100h]
  char v40; // [rsp+61h] [rbp-D7h]
  __int64 v41; // [rsp+68h] [rbp-D0h] BYREF
  __int64 AllocationHint; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-C0h]
  __int64 QuadPart; // [rsp+80h] [rbp-B8h]
  PVOID v45[12]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+158h] [rbp+20h]

  v47 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 96);
  AllocationHint = -1LL;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v11 + 10560) )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    a4 = v47;
  }
  v40 = *(_DWORD *)(a3 + 248) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) < 0x10u || (a6 & 2) != 0;
  v12 = *(_QWORD *)(a3 + 184);
  if ( (*(_DWORD *)(v12 + 4) & 0x10) == 0 )
  {
    v13 = a5;
    v14 = a4 + a5;
    v43 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(v47) || HIDWORD(v14) )
    {
      NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v12 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x10786u);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67462LL);
    }
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    {
      McTemplateU0ppiidp_EtwWriteTransfer(v12, a5, a2, a3, a4, a5, a6, a7);
      v13 = a5;
      a4 = v47;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 176LL);
    if ( *(_QWORD *)(a3 + 176) == v15
      && *(_DWORD *)(a3 + 248) == 32
      && !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
    {
      LODWORD(v39) = a6;
      McTemplateU0pppiidp_EtwWriteTransfer(v15, v13, a1, a2, a3, a4, v13, v39, a7);
      v13 = a5;
      a4 = v47;
    }
    NtfsPreloadAllocationInternal(a1, a3, 0, a4, a4 + v13 - 1, 0LL);
    if ( (v47 + a5) << *(_BYTE *)(v11 + 488) > *(_QWORD *)(a3 + 24) )
    {
      v10 = 1;
      if ( v47 > 0 )
        AllocationHint = NtfsGetAllocationHint(a1, a3, v47);
    }
    NtfsSnapshotScb(a1, a3);
    v16 = *(_QWORD *)(a3 + 480);
    if ( v16 )
    {
      if ( v47 < *(_QWORD *)(v16 + 64) )
        *(_QWORD *)(v16 + 64) = v47;
      v17 = v14 - 1;
      v43 = v17;
      v18 = *(_QWORD *)(a3 + 480);
      if ( v17 > *(_QWORD *)(v18 + 72) )
      {
        if ( v10 )
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v18 + 72) = v17;
      }
    }
    v19 = a5;
    v41 = a5;
    if ( (a6 & 1) != 0 )
    {
      v30 = a5;
      v31 = a5;
      if ( a7 )
      {
        v32 = *(unsigned __int16 *)(a7 + 90);
        v33 = a5;
        if ( (_WORD)v32 )
        {
          v34 = -(1 << v32);
          v35 = v34 & (unsigned __int64)(v47 + (a5 << v32) + (1 << v32) - 1);
          v30 = v35 - v47;
          if ( v35 - v47 < a5 || v35 < v47 )
          {
            v30 = a5;
            v41 = a5;
            v36 = a5;
            v31 = a5;
          }
          else
          {
            v41 = (v34 & (unsigned __int64)(v47 + (a5 << v32) + (1 << v32) - 1)) - v47;
            v36 = v41;
            v31 = v41;
            v33 = v30;
          }
          if ( v47 + v36 > 0xFFFFFFFFLL )
          {
            v30 = a5;
            v41 = a5;
            v31 = a5;
            v33 = a5;
          }
        }
        if ( v32 < 4 )
        {
          *(_WORD *)(a7 + 90) = v32 + 1;
          v31 = v33;
        }
      }
      v37 = *(_QWORD *)(v11 + 4816) - v47;
      if ( v37 >= v19 + (*(__int64 *)(v11 + 304) >> 10) )
        v37 = v19 + (*(__int64 *)(v11 + 304) >> 10);
      if ( v31 > v37 )
        v30 = v37;
      v41 = v30;
      v38 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
      if ( v38 )
      {
        NtfsGetRemainingQuota(a1, v38 + 16);
        v19 = a5;
        if ( v41 > (__int64)(v43 >> *(_DWORD *)(v11 + 488)) )
          v41 = a5;
      }
    }
    memset(v45, 0, 0x58uLL);
    if ( v10 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL) )
    {
      NtfsAcquireQuotaControl(a1);
      v19 = a5;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( AllocationHint == -1 || *(_BYTE *)(*(_QWORD *)(a3 + 176) + 224LL) )
        {
          Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 184), a3, v47, v40, v19, 0LL, 0, 0, 0, (__int64)&v41);
          goto LABEL_32;
        }
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL), 0);
        if ( AllocationHint + a5 <= *(_QWORD *)(v11 + 296) && AllocationHint + a5 <= *(_QWORD *)(v11 + 5448) )
          break;
        AllocationHint = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
LABEL_53:
        v19 = a5;
      }
      v26 = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 184), AllocationHint, a5, (__int64)&v41, 0, v47, a3);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
      if ( v26 < 0 )
      {
        AllocationHint = -1LL;
        goto LABEL_53;
      }
      Clusters = NtfsAllocateClusters(
                   a1,
                   *(_QWORD *)(a3 + 184),
                   a3,
                   v47,
                   v40,
                   v41,
                   (__int64)&AllocationHint,
                   1,
                   0,
                   0,
                   (__int64)&v41);
      AllocationHint += v41;
LABEL_32:
      if ( !Clusters )
      {
        v41 = a5;
        goto LABEL_63;
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 176),
                               (PCUNICODE_STRING)(a3 + 256),
                               0LL,
                               0,
                               0LL,
                               0,
                               (unsigned int)v45)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 67836, v21, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108FCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x108FCu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 67836LL);
      }
      if ( !v10 )
      {
        NtfsAddAttributeAllocation(a1, (__int64)&a5, 0);
LABEL_63:
        v22 = (struct _CC_FILE_SIZES *)(a3 + 24);
        goto LABEL_37;
      }
      v22 = (struct _CC_FILE_SIZES *)(a3 + 24);
      v23 = *(_QWORD *)(a3 + 24);
      v43 = v23;
      NtfsAddAttributeAllocation(a1, 0LL, 0);
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
      {
        v43 = v22->AllocationSize.QuadPart - v23;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, 1);
        }
      }
LABEL_37:
      v24 = a2;
      if ( a2 )
      {
        if ( v10 )
        {
          v25 = *((_QWORD *)a2 + 5);
          if ( v25 )
          {
            if ( *(_QWORD *)(v25 + 8) )
              NtfsSetBothCacheSizes(a1, a2, v22, a3);
          }
        }
      }
      if ( (*(_DWORD *)(a3 + 192) & 1) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 192), 1u);
      if ( v41 >= a5 )
      {
        if ( *(_BYTE *)(v11 + 10560) )
          NtfsIoPerfCollectBasicData(v11, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 504), 0x1Du, QuadPart);
        if ( v45[2] )
        {
          CcUnpinData(v45[2]);
          v45[2] = 0LL;
        }
        if ( v45[5] )
        {
          CcUnpinData(v45[5]);
          v45[5] = 0LL;
        }
        if ( v45[9] )
          CcUnpinData(v45[9]);
        return;
      }
      NtfsCleanupAttributeContext(v24, v45);
      NtfsCheckpointCurrentTransaction(a1);
      v47 += v41;
      v19 = a5 - v41;
      a5 = v19;
      v41 = v19;
      memset(v45, 0, 0x58uLL);
      v27 = *(_QWORD *)(a3 + 480);
      if ( v47 < *(_QWORD *)(v27 + 64) )
      {
        *(_QWORD *)(v27 + 64) = v47;
        v19 = a5;
      }
      v28 = v19 + v47 - 1;
      v43 = v28;
      v29 = *(_QWORD *)(a3 + 480);
      if ( v28 > *(_QWORD *)(v29 + 72) )
      {
        if ( v10 )
          v28 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v29 + 72) = v28;
        v19 = a5;
      }
    }
  }
}
