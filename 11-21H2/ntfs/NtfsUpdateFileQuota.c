/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C024C5C4
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C001EB88 (NtfsConditionallyUpdateQuota.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CDE80 (NtfsMoveQuotaOwner.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     TotalUserQuotaCharge @ 0x1C0057C5C (TotalUserQuotaCharge.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C024AE14 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  PSLIST_ENTRY v14; // rax
  int Next_high; // edx
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdi
  bool v18; // sf
  unsigned __int64 v19; // rbx
  int v20; // edx
  ULONG v21; // eax
  unsigned __int64 v22; // rbx
  ULONG v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-138h]
  size_t v26; // [rsp+40h] [rbp-118h]
  int v27; // [rsp+50h] [rbp-108h]
  __int64 v28; // [rsp+58h] [rbp-100h] BYREF
  __int64 v29; // [rsp+60h] [rbp-F8h]
  __int128 v30; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v31; // [rsp+78h] [rbp-E0h]
  unsigned __int16 *v32; // [rsp+80h] [rbp-D8h]
  __int128 v33; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+98h] [rbp-C0h]
  int v35; // [rsp+A0h] [rbp-B8h]
  __int64 v36[2]; // [rsp+A8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-A0h]
  __int64 v38[12]; // [rsp+D0h] [rbp-88h] BYREF

  v28 = 0LL;
  memset(v38, 0, 0x58uLL);
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  *(_OWORD *)v36 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 120);
  v10 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A12ACu);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757292LL);
  }
  Bcb[1] = 0LL;
  LODWORD(v26) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v26, (__int64)v38) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757323, v11, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12CBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A12CBu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757323LL);
  }
  v12 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
  v28 = *(_QWORD *)(v12 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v13 = v28;
  if ( v28 < 0 )
    v13 = 0LL;
  v28 = v13;
  if ( a4 )
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v28, 8u, 0, 0, 0, 0, v38);
  else
    *(_QWORD *)(v12 + 56) = v13;
  NtfsAcquireQuotaControl(a1, v9);
  v14 = NtfsAddStructToRollbackList(a1, 1858, (_SLIST_ENTRY *)v9, 1);
  Next_high = HIDWORD(v14->Next);
  if ( (Next_high & 1) == 0 )
  {
    v14[2].Next = *(_SLIST_ENTRY **)(v9 + 64);
    HIDWORD(v14->Next) = Next_high | 1;
  }
  LODWORD(v33) = 4;
  *((_QWORD *)&v33 + 1) = v9 + 4;
  v34 = 0LL;
  if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v10 + 136), (__int64)&v33, (__int64)&v30, (__int64)v36, v9 + 16) >= 0
    && (unsigned int)v31 >= 0x38
    && (v16 = v32, 4 * *((unsigned __int8 *)v32 + 49) + 56 == (_DWORD)v31) )
  {
    v17 = v9 + 56;
    v29 = v9 + 56;
    *(_OWORD *)(v9 + 56) = *(_OWORD *)v32;
    *(_OWORD *)(v9 + 72) = *((_OWORD *)v16 + 1);
    *(_OWORD *)(v9 + 88) = *((_OWORD *)v16 + 2);
    v18 = *a3 + *(_QWORD *)(v9 + 64) < 0;
    *(_QWORD *)(v9 + 64) += *a3;
    if ( v18 )
      *(_QWORD *)(v9 + 64) = 0LL;
    v27 = 16;
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      v17 = v29;
      *(_QWORD *)(v29 + 16) = MEMORY[0xFFFFF78000000014];
      v27 = 24;
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v10, v17, v9) > *(_QWORD *)(v17 + 32)
        && TotalUserQuotaCharge(v10, v17, v9) >= *(_QWORD *)(v17 + 32) + (unsigned __int64)*(unsigned int *)(v10 + 356) )
      {
        v19 = MEMORY[0xFFFFF78000000014];
        v17 = v29;
        *(_QWORD *)(v29 + 16) = MEMORY[0xFFFFF78000000014];
        v20 = *(_DWORD *)(v10 + 4488);
        if ( (v20 & 0x100) == 0
          || (*(_DWORD *)(v17 + 4) & 2) != 0 && v19 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v10 + 4672) != *(_DWORD *)(v9 + 4) )
          {
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A1393u);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757523LL);
          }
        }
        else
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v10 + 4672) != *(_DWORD *)(v9 + 4) )
          {
            NtfsPostUserLimit(a1, v10, v9);
            NtfsAllocateDiskFullContext(a1, abs64(*a3));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A136Fu);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757487LL);
          }
          v21 = RtlLengthSid(v32 + 24);
          if ( NtfsLogEvent(a1, v32, v21 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v17 + 40) = v19;
            *(_DWORD *)(v17 + 4) |= 2u;
            v27 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v10, v17, v9) > *(_QWORD *)(v17 + 24) )
      {
        v22 = MEMORY[0xFFFFF78000000014];
        v17 = v29;
        *(_QWORD *)(v29 + 16) = MEMORY[0xFFFFF78000000014];
        if ( v22 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v17 + 40) )
        {
          if ( (*(_DWORD *)(v10 + 4488) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid(v32 + 24);
            if ( NtfsLogEvent(a1, v32, v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v17 + 40) = v22;
              v27 = 48;
            }
          }
          *(_DWORD *)(v17 + 4) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v17 + 4) &= ~4u;
    *((_QWORD *)&v30 + 1) = v9 + 4;
    v32 = (unsigned __int16 *)v17;
    LODWORD(v31) = v27;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v10 + 136), v25, v9 + 16, (__int64)v36);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  NtfsCleanupAttributeContext(v24, v38);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
}
