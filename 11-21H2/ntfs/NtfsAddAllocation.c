/*
 * XREFs of NtfsAddAllocation @ 0x1C0142A6C
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C00273D4 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetAllocationHint @ 0x1C001E374 (NtfsGetAllocationHint.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppiidp_EtwWriteTransfer @ 0x1C0045C5C (McTemplateU0ppiidp_EtwWriteTransfer.c)
 *     McTemplateU0pppiidp_EtwWriteTransfer @ 0x1C0045D24 (McTemplateU0pppiidp_EtwWriteTransfer.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAllocateClusters @ 0x1C0142948 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  int v20; // r9d
  unsigned __int64 v21; // rbx
  _FILE_OBJECT *v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r10d
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // [rsp+38h] [rbp-100h]
  size_t v33; // [rsp+40h] [rbp-F8h]
  char v34; // [rsp+61h] [rbp-D7h]
  __int64 v35; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 AllocationHint; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v37; // [rsp+78h] [rbp-C0h]
  __int64 QuadPart; // [rsp+80h] [rbp-B8h]
  PVOID v39[12]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+158h] [rbp+20h]

  v41 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 96);
  AllocationHint = -1LL;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v11 + 10368) )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    a4 = v41;
  }
  v34 = *(_DWORD *)(a3 + 248) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) < 0x10u || (a6 & 2) != 0;
  v12 = *(_QWORD *)(a3 + 184);
  if ( (*(_DWORD *)(v12 + 4) & 0x10) == 0 )
  {
    v13 = a5;
    v14 = a4 + a5;
    v37 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(v41) || HIDWORD(v14) )
    {
      NtfsAllocateDiskFullContext(a1, a5 << *(_BYTE *)(v12 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x10786u);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67462LL);
    }
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0ppiidp_EtwWriteTransfer(v12, a5, a2, a3, a4, a5, a6, a7);
      v13 = a5;
      a4 = v41;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(v11 + 48) + 176LL);
    if ( *(_QWORD *)(a3 + 176) == v15
      && *(_DWORD *)(a3 + 248) == 32
      && !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    {
      LODWORD(v32) = a6;
      McTemplateU0pppiidp_EtwWriteTransfer(v15, v13, a1, a2, a3, a4, v13, v32, a7);
      v13 = a5;
      a4 = v41;
    }
    NtfsPreloadAllocationInternal(a1, a3, 0, a4, a4 + v13 - 1, 0LL);
    if ( (v41 + a5) << *(_BYTE *)(v11 + 488) > *(_QWORD *)(a3 + 24) )
    {
      v10 = 1;
      if ( v41 > 0 )
        AllocationHint = NtfsGetAllocationHint(a1, a3, v41);
    }
    NtfsSnapshotScb(a1, a3);
    v16 = *(_QWORD *)(a3 + 480);
    if ( v16 )
    {
      if ( v41 < *(_QWORD *)(v16 + 64) )
      {
        *(_QWORD *)(v16 + 64) = v41;
        v16 = *(_QWORD *)(a3 + 480);
      }
      v17 = v14 - 1;
      v37 = v17;
      if ( v17 > *(_QWORD *)(v16 + 72) )
      {
        if ( v10 )
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v16 + 72) = v17;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_26;
    v27 = a5;
    v35 = a5;
    if ( a7 )
    {
      v28 = *(unsigned __int16 *)(a7 + 90);
      if ( (_WORD)v28 )
      {
        v29 = -(1 << v28);
        if ( (__int64)((v29 & (unsigned __int64)(v41 + (a5 << v28) + (1 << v28) - 1)) - v41) < a5
          || (v27 = (v29 & (unsigned __int64)(v41 + (a5 << v28) + (1 << v28) - 1)) - v41,
              (__int64)(v29 & (unsigned __int64)(v41 + (a5 << v28) + (1 << v28) - 1)) < v41) )
        {
          v27 = a5;
        }
        if ( v27 + v41 > 0xFFFFFFFFLL )
          v27 = a5;
        v35 = v27;
      }
      if ( v28 < 4 )
        *(_WORD *)(a7 + 90) = v28 + 1;
    }
    v30 = *(_QWORD *)(v11 + 4800) - v41;
    if ( v30 >= a5 + (*(__int64 *)(v11 + 304) >> 10) )
      v30 = a5 + (*(__int64 *)(v11 + 304) >> 10);
    if ( v27 > v30 )
      v27 = v30;
    v35 = v27;
    v31 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
    if ( v31 )
    {
      NtfsGetRemainingQuota(a1, v31 + 16);
      if ( v35 > (__int64)(v37 >> *(_DWORD *)(v11 + 488)) )
LABEL_26:
        v35 = a5;
    }
    memset(v39, 0, 0x58uLL);
    if ( v10 )
    {
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
        if ( v18 )
          NtfsAcquireQuotaControl(a1, v18);
      }
    }
    while ( AllocationHint != -1LL && !*(_BYTE *)(*(_QWORD *)(a3 + 176) + 224LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL), 0);
      if ( (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v11 + 296)
        || (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v11 + 5432) )
      {
        AllocationHint = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
      }
      else
      {
        v24 = NtfsPreAllocateClusters(a1, *(_QWORD **)(a3 + 184), AllocationHint, a5, &v35, 0, v41, a3);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 72LL) + 176LL), 0);
        if ( v24 < 0 )
        {
          AllocationHint = -1LL;
        }
        else
        {
          v19 = NtfsAllocateClusters(
                  a1,
                  *(_QWORD *)(a3 + 184),
                  a3,
                  v41,
                  v34,
                  v35,
                  (LONGLONG *)&AllocationHint,
                  1,
                  0,
                  0,
                  &v35);
          AllocationHint += v35;
LABEL_33:
          if ( v19 )
          {
            LODWORD(v33) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 176),
                    (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
                    *(_DWORD *)(a3 + 248),
                    (PCUNICODE_STRING)(a3 + 256),
                    0LL,
                    0,
                    0LL,
                    v33,
                    (__int64)v39)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                67836,
                v20,
                *(_QWORD *)(a3 + 176) + 8LL,
                *(_QWORD *)(a3 + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108FCLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x108FCu);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 67836LL);
            }
            if ( v10 )
            {
              v21 = *(_QWORD *)(a3 + 24);
              v37 = v21;
              NtfsAddAttributeAllocation(a1, a3, v39, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v37 = *(_QWORD *)(a3 + 24) - v21;
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL) )
                {
                  if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, 1);
                }
              }
            }
            else
            {
              NtfsAddAttributeAllocation(a1, a3, v39, (__int64)&a5, 0);
            }
          }
          else
          {
            v35 = a5;
          }
          v22 = a2;
          if ( a2 )
          {
            if ( v10 )
            {
              v23 = *((_QWORD *)a2 + 5);
              if ( v23 )
              {
                if ( *(_QWORD *)(v23 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          if ( (*(_DWORD *)(a3 + 192) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 192), 1u);
          if ( v35 >= a5 )
          {
            if ( *(_BYTE *)(v11 + 10368) )
              NtfsIoPerfCollectBasicData(v11, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 496), 0x1Du, QuadPart);
            if ( v39[2] )
            {
              CcUnpinData(v39[2]);
              v39[2] = 0LL;
            }
            if ( v39[5] )
            {
              CcUnpinData(v39[5]);
              v39[5] = 0LL;
            }
            if ( v39[9] )
              CcUnpinData(v39[9]);
            return;
          }
          NtfsCleanupAttributeContext(v22, v39);
          NtfsCheckpointCurrentTransaction(a1);
          v41 += v35;
          a5 -= v35;
          v35 = a5;
          memset(v39, 0, 0x58uLL);
          v26 = *(_QWORD *)(a3 + 480);
          if ( v41 < *(_QWORD *)(v26 + 64) )
          {
            *(_QWORD *)(v26 + 64) = v41;
            v26 = *(_QWORD *)(a3 + 480);
          }
          v25 = a5 + v41 - 1;
          v37 = v25;
          if ( v25 > *(_QWORD *)(v26 + 72) )
          {
            if ( v10 )
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v26 + 72) = v25;
          }
        }
      }
    }
    v19 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 184), a3, v41, v34, a5, 0LL, 0, 0, 0, &v35);
    goto LABEL_33;
  }
}
