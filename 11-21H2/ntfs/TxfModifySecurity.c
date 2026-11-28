/*
 * XREFs of TxfModifySecurity @ 0x1C016DC64
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     TxfLogModifySecurityRecord @ 0x1C016CFAC (TxfLogModifySecurityRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016E564 (TxfMakeTxfFcbLarge.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C026A0E0 (TxfChargeQuotaToTxfFcb.c)
 */

void __fastcall TxfModifySecurity(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  LONGLONG v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  PSLIST_ENTRY v16; // rax
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rax
  __int64 v19; // rdx
  int v20; // r8d
  int v21; // r9d
  int v22; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-60h] BYREF
  CLFS_LSN v24; // [rsp+80h] [rbp-58h] BYREF
  __int16 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v27; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h]
  int v29; // [rsp+F8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v9 = *(_QWORD *)(a1 + 384);
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v23 = 0LL;
  v12 = a6;
  if ( (a6[2] & 1) != 0 )
    v11 = TxfChargeQuotaToTxfFcb(a1, a3, a6[1], *a6);
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 72);
    if ( v13 )
    {
      v10 = *(_QWORD *)(v13 + 24);
      v14 = *(unsigned __int16 *)(a2 + 32);
      v25 = *(_WORD *)(a2 + 16) - v14;
      v26 = *(_QWORD *)(a2 + 24) + v14;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 320));
  v15 = *(_QWORD *)(a3 + 320);
  if ( !**(_DWORD **)(v15 + 48) )
  {
    v16 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a3 + 320), 1);
    HIDWORD(v16->Next) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 320) + 48LL) = a5;
    v15 = *(_QWORD *)(a3 + 320);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  v17 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), a5);
  v27 = v17;
  v18 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 272));
  v23 = v18;
  if ( v11 )
    v19 = *v12;
  else
    v19 = 0LL;
  v24 = TxfLogModifySecurityRecord(
          a1,
          v9,
          (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1,
          a3,
          v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0),
          v29,
          *(_DWORD *)(a3 + 256),
          (__int64)v17,
          (__int64)v18,
          v19,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v20,
    v21,
    v22,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64)&v24,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v27);
  NtfsDereferenceSharedSecurity(&v23);
}
