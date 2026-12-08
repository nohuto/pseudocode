/*
 * XREFs of NtfsUpdateFileQuota
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsCreateNewFile
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteFile
 *     NtfsFixupQuota
 *     NtfsMoveQuotaOwner
 *     NtfsRepairPerFileQuota
 *     NtOfsCreateAttributeEx
 *     TxfDoModifySecurityWork
 * Callees:
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAddStructToRollbackList
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLogEvent
 *     NtfsLookupInFileRecord
 *     NtfsMarkQuotaCorrupt
 *     NtfsPostUserLimit
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 *     TotalUserQuotaCharge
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
  _QWORD *v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v19; // sf
  int v20; // edx
  __int64 v21; // rdx
  ULONG v22; // eax
  ULONG v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-138h]
  int v27; // [rsp+50h] [rbp-108h]
  __int64 v28; // [rsp+58h] [rbp-100h] BYREF
  __int64 v29; // [rsp+60h] [rbp-F8h]
  _QWORD *v30; // [rsp+68h] [rbp-F0h]
  __int128 v31; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v32; // [rsp+80h] [rbp-D8h]
  _QWORD *v33; // [rsp+88h] [rbp-D0h]
  __int128 v34; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-B8h]
  int v36; // [rsp+A8h] [rbp-B0h]
  __int64 v37[2]; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-98h]
  __int64 v39[12]; // [rsp+D0h] [rbp-88h] BYREF

  v28 = 0LL;
  memset(v39, 0, 0x58uLL);
  v31 = 0LL;
  v32 = 0LL;
  LODWORD(v33) = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  *(_OWORD *)v37 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v8 = *(_QWORD *)(a2 + 120);
  v9 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x2A12ACu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0LL, 0LL, 2757292LL);
  }
  Bcb[1] = 0LL;
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)0x10,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v39) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x8F002A12CBLL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A12CBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2A12CBu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 2757323LL);
  }
  v11 = v39[0] + *(unsigned __int16 *)(v39[0] + 20);
  v28 = *(_QWORD *)(v11 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v12 = v28;
  if ( v28 < 0 )
  {
    v12 = 0LL;
  }
  v28 = v12;
  if ( a4 )
  {
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0x38u, &v28, 8u, 0, 0, 0, 0, v39);
  }
  else
  {
    *(_QWORD *)(v11 + 56) = v12;
  }
  NtfsAcquireQuotaControl(a1, v8);
  v13 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v14 = *((_DWORD *)v13 + 1);
  if ( (v14 & 1) == 0 )
  {
    *((_QWORD *)v13 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v13 + 1) = v14 | 1;
  }
  LODWORD(v34) = 4;
  *((_QWORD *)&v34 + 1) = v8 + 4;
  v35 = 0LL;
  if ( (int)NtOfsFindRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v9 + 136),
              (__int64)&v34,
              (__int64)&v31,
              (__int64)v37,
              v8 + 16) >= 0
    && (unsigned int)v32 >= 0x38
    && (v15 = v33, 4 * *((unsigned __int8 *)v33 + 49) + 56 == (_DWORD)v32) )
  {
    v16 = v8 + 56;
    v29 = v8 + 56;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)v33;
    *(_OWORD *)(v8 + 72) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(v8 + 88) = *((_OWORD *)v15 + 2);
    v17 = *(_QWORD *)(v8 + 64);
    v18 = 0LL;
    v19 = *a3 + v17 < 0;
    *(_QWORD *)(v8 + 64) = *a3 + v17;
    if ( v19 )
    {
      *(_QWORD *)(v8 + 64) = 0LL;
    }
    v27 = 16;
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      v16 = v29;
      v30 = (_QWORD *)(v29 + 16);
      *(_QWORD *)(v29 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v27 = 24;
    }
    else
    {
      v30 = (_QWORD *)(v8 + 72);
    }
    if ( a5 && *a3 > 0 )
    {
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 32)
        && TotalUserQuotaCharge(v9, v16, v8) >= *(_QWORD *)(v16 + 32) + (unsigned __int64)*(unsigned int *)(v9 + 356) )
      {
        *v30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v20 = *(_DWORD *)(v9 + 4504);
        v16 = v29;
        if ( (v20 & 0x100) == 0
          || (*(_DWORD *)(v29 + 4) & 2) != 0
          && *(_QWORD *)&SharedUserData.SystemTime.LowPart <= (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                               + *(_QWORD *)(v29 + 40)) )
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            v25 = *a3;
            if ( *a3 <= 0 )
            {
              v25 = -*a3;
            }
            NtfsAllocateDiskFullContext(a1, v25);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x2A1393u);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, (_LIST_ENTRY *)a2, 2757523LL);
          }
        }
        else
        {
          if ( (v20 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            v21 = *a3;
            if ( *a3 <= 0 )
            {
              v21 = -*a3;
            }
            NtfsAllocateDiskFullContext(a1, v21);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x2A136Fu);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, (_LIST_ENTRY *)a2, 2757487LL);
          }
          v22 = RtlLengthSid(v33 + 6);
          if ( NtfsLogEvent(a1, v33, v22 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_DWORD *)(v16 + 4) |= 2u;
            v27 = 48;
          }
        }
      }
      if ( (unsigned __int64)TotalUserQuotaCharge(v9, v16, v8) > *(_QWORD *)(v16 + 24) )
      {
        *v30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v16 = v29;
        if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                              + *(_QWORD *)(v29 + 40)) )
        {
          if ( (*(_DWORD *)(v9 + 4504) & 0x80u) != 0 )
          {
            v23 = RtlLengthSid(v33 + 6);
            if ( NtfsLogEvent(a1, v33, v23 + 48, 1, 1074004004, 0) )
            {
              *(_QWORD *)(v16 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              v27 = 48;
            }
          }
          *(_DWORD *)(v16 + 4) &= ~2u;
        }
      }
    }
    *(_DWORD *)(v16 + 4) &= ~4u;
    *((_QWORD *)&v31 + 1) = v8 + 4;
    v33 = (_QWORD *)v16;
    LODWORD(v32) = v27;
    NtOfsUpdateRecord((_LIST_ENTRY *)a1, *(_QWORD *)(v9 + 136), v18, (__int64)&v31, v26, v8 + 16, (__int64)v37);
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
  }
  NtfsCleanupAttributeContext(v24, v39);
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
  }
}
