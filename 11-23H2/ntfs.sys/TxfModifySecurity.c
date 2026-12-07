/*
 * XREFs of TxfModifySecurity
 * Callers:
 *     NtfsModifySecurity
 * Callees:
 *     NtfsAddStructToRollbackList
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     TxfChargeQuotaToTxfFcb
 *     TxfLogModifySecurityRecord
 *     TxfMakeTxfFcbLarge
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfModifySecurity(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  LONGLONG Blink; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  _WORD *v16; // rax
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-60h] BYREF
  ULONGLONG v24; // [rsp+80h] [rbp-58h] BYREF
  __int16 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v27; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h]
  int v29; // [rsp+F8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  Blink = (LONGLONG)a1[24].Blink;
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v23 = 0LL;
  v12 = (__int64 *)a6;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
  {
    v11 = TxfChargeQuotaToTxfFcb((__int64)a1, (_QWORD *)a3, *(_QWORD *)(a6 + 8), *(_QWORD *)a6);
  }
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
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 328));
  v15 = *(_QWORD *)(a3 + 328);
  if ( !**(_DWORD **)(v15 + 48) )
  {
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1828, v15, 1);
    *((_DWORD *)v16 + 1) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 328) + 48LL) = a5;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
  v17 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), a5);
  v27 = v17;
  v18 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 280));
  v23 = v18;
  if ( v11 )
  {
    v19 = *v12;
  }
  else
  {
    v19 = 0LL;
  }
  v24 = TxfLogModifySecurityRecord(
          (__int64)a1,
          Blink,
          (*(_DWORD *)(Blink + 16) & 0x2000000) != 0 ? 3 : 1,
          a3,
          (_QWORD *)(v10 & -(__int64)((*(_DWORD *)(Blink + 16) & 0x2000000) != 0)),
          v29,
          *(_DWORD *)(a3 + 264),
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
    &v24,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v27);
  NtfsDereferenceSharedSecurity(&v23);
}
