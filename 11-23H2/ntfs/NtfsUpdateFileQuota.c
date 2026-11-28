/*
 * XREFs of NtfsUpdateFileQuota @ 0x1C0255440
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x1C0016448 (NtfsConditionallyUpdateQuota.c)
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsMoveQuotaOwner @ 0x1C0147944 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateIndex @ 0x1C0161A50 (NtfsCreateIndex.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254400 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TotalUserQuotaCharge @ 0x1C003E1A4 (TotalUserQuotaCharge.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C025183C (NtfsAcquireQuotaControl.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253624 (NtfsMarkQuotaCorrupt.c)
 *     NtfsPostUserLimit @ 0x1C0253C70 (NtfsPostUserLimit.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  _WORD *v13; // rax
  int v14; // edx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  bool v18; // sf
  unsigned __int64 v19; // rbx
  int v20; // edx
  __int64 v21; // rdx
  ULONG v22; // eax
  unsigned __int64 v23; // rbx
  ULONG v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-138h]
  int v28; // [rsp+50h] [rbp-108h]
  __int64 v29; // [rsp+58h] [rbp-100h] BYREF
  __int64 v30; // [rsp+60h] [rbp-F8h]
  _QWORD *v31; // [rsp+68h] [rbp-F0h]
  __int128 v32; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v33; // [rsp+80h] [rbp-D8h]
  unsigned __int16 *v34; // [rsp+88h] [rbp-D0h]
  __int128 v35; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-B8h]
  int v37; // [rsp+A8h] [rbp-B0h]
  __int64 v38[2]; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-98h]
  __int64 v40[12]; // [rsp+D0h] [rbp-88h] BYREF

  v29 = 0LL;
  memset(v40, 0, 0x58uLL);
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v34) = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  *(_OWORD *)v38 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v8 = *(_QWORD *)(a2 + 120);
  v9 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A12ACu);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757292LL);
  }
  Bcb[1] = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v40) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2757323, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12CBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A12CBu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757323LL);
  }
  v11 = v40[0] + *(unsigned __int16 *)(v40[0] + 20);
  v29 = *(_QWORD *)(v11 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v12 = v29;
  if ( v29 < 0 )
    v12 = 0LL;
  v29 = v12;
  if ( a4 )
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v29, 8u, 0, 0, 0, 0, v40);
  else
    *(_QWORD *)(v11 + 56) = v12;
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v14 = *((_DWORD *)v13 + 1);
  if ( (v14 & 1) == 0 )
  {
    *((_QWORD *)v13 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v13 + 1) = v14 | 1;
  }
  LODWORD(v35) = 4;
  *((_QWORD *)&v35 + 1) = v8 + 4;
  v36 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v35, (__int64)&v32, (__int64)v38, v8 + 16) >= 0
    && (unsigned int)v33 >= 0x38
    && (v15 = v34, 4 * *((unsigned __int8 *)v34 + 49) + 56 == (_DWORD)v33) )
  {
    v16 = v8 + 56;
    v30 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v34;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *(_QWORD *)(v8 + 64);
    v18 = *a3 + v17 < 0;
    *(_QWORD *)(v8 + 64) = *a3 + v17;
    if ( v18 )
      *(_QWORD *)(v8 + 64) = 0LL;
    v28 = 16;
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      v16 = v30;
      v31 = (_QWORD *)(v30 + 16);
      *(_QWORD *)(v30 + 16) = MEMORY[0xFFFFF78000000014];
      v28 = 24;
    }
    else
    {
      v31 = (_QWORD *)(v8 + 72);
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 356) )
      {
        v19 = MEMORY[0xFFFFF78000000014];
        *v31 = MEMORY[0xFFFFF78000000014];
        v20 = *(_DWORD *)(v9 + 4504);
        v16 = v30;
        if ( (v20 & 0x100) == 0
          || (*(_DWORD *)(v30 + 4) & 2) != 0 && v19 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v30 + 40) )
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            v26 = *a3;
            if ( *a3 <= 0 )
              v26 = -*a3;
            NtfsAllocateDiskFullContext(a1, v26);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A1393u);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757523LL);
          }
        }
        else
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            v21 = *a3;
            if ( *a3 <= 0 )
              v21 = -*a3;
            NtfsAllocateDiskFullContext(a1, v21);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A136Fu);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757487LL);
          }
          v22 = RtlLengthSid(v34 + 24);
          if ( NtfsLogEvent(a1, v34, v22 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = v19;
            *(_DWORD *)(v16 + 4) |= 2u;
            v28 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 24) )
      {
        v23 = MEMORY[0xFFFFF78000000014];
        *v31 = MEMORY[0xFFFFF78000000014];
        v16 = v30;
        if ( v23 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v30 + 40) )
        {
          if ( (*(_DWORD *)(v9 + 4504) & 0x80u) != 0 )
          {
            v24 = RtlLengthSid(v34 + 24);
            if ( NtfsLogEvent(a1, v34, v24 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v16 + 40) = v23;
              v28 = 48;
            }
          }
          *(_DWORD *)(v16 + 4) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    *((_QWORD *)&v32 + 1) = v8 + 4;
    v34 = (unsigned __int16 *)v16;
    LODWORD(v33) = v28;
    NtOfsUpdateRecord(a1, *(_QWORD *)(v9 + 136), v27, v8 + 16, (__int64)v38);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  NtfsCleanupAttributeContext(v25, v40);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
}
