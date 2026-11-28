/*
 * XREFs of TxfRestoreIsoSnapshots @ 0x1C027BC7C
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002D9FC (TxfCompleteRequest.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 * Callees:
 *     TxfDeleteSavedDeletedLink @ 0x1C002D934 (TxfDeleteSavedDeletedLink.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfLookupIsoName @ 0x1C01826BC (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C0282A1C (TxfDeleteIsoNames.c)
 */

void __fastcall TxfRestoreIsoSnapshots(_QWORD *Entry)
{
  __int64 v2; // rcx
  __int16 *v3; // rdi
  __int16 *v4; // rsi
  __int64 v5; // r8
  __int16 *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  void *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int16 *v15; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  LODWORD(v14) = 0;
  v15 = 0LL;
  while ( Entry )
  {
    v2 = Entry[5];
    if ( !v2 )
      goto LABEL_18;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    LOWORD(v13) = 0;
    WORD1(v13) = (unsigned __int8)(*((_WORD *)Entry + 4) >> 1);
    v14 = Entry[2];
    v3 = TxfLookupIsoName(Entry[5], &v13, 0, 0LL, &v15);
    v4 = v15;
    if ( v3 == v15 )
      v3 = (__int16 *)*((_QWORD *)v15 + 1);
    if ( (*(_DWORD *)Entry & 2) != 0 )
    {
      *v15 &= 0x7FCFu;
      if ( v3 )
        *v3 &= 0x7FCFu;
      v5 = 0LL;
      v6 = v4;
      goto LABEL_12;
    }
    if ( (*(_DWORD *)Entry & 1) != 0 )
    {
      *v3 &= 0x7FCFu;
      v5 = 1LL;
      v6 = v3;
LABEL_12:
      TxfDeleteIsoNames(Entry[5], v6, v5);
    }
    if ( (*(_DWORD *)Entry & 4) != 0 )
      *v3 = *((_WORD *)Entry + 12);
    if ( (*(_DWORD *)Entry & 8) != 0 )
      *v4 = *((_WORD *)Entry + 13);
    --*(_DWORD *)(Entry[5] + 28LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(Entry[5] + 64LL) + 136LL));
LABEL_18:
    if ( (*(_DWORD *)Entry & 0x10) != 0 )
    {
      v7 = Entry[6];
      if ( v7 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
        v8 = (_QWORD *)Entry[7];
        v9 = *v8;
        v10 = (_QWORD *)v8[1];
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*v10 != v8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        TxfDeleteSavedDeletedLink((_QWORD *)Entry[7]);
        ExReleaseResourceLite(*(PERESOURCE *)(Entry[6] + 136LL));
        TxfDereferenceTxfFcb((_QWORD *)Entry[6], 0);
      }
    }
    v11 = Entry;
    Entry = (_QWORD *)Entry[4];
    v12 = (void *)v11[2];
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
    ExFreeToPagedLookasideList(&TxfIsoSnapshotLookasideList, v11);
  }
}
