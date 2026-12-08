/*
 * XREFs of TxfDeleteTxfFo
 * Callers:
 *     NtfsCommonClose
 *     NtfsDeleteCcb
 *     NtfsOpenAttribute
 * Callees:
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfVscb
 *     TxfTransMgrSearchAddTrans
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _QWORD *Buffer; // rcx
  CLFS_WRITE_ENTRY v5; // [rsp+48h] [rbp+10h] BYREF

  v5.Buffer = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(_KTRANSACTION **)(a2 + 56), 84, 0LL, (GUID **)&v5);
    if ( v5.Buffer )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v5.Buffer + 3) + 80LL), 1u);
      Buffer = v5.Buffer;
      if ( *(_QWORD *)(a2 + 64) == *((_QWORD *)v5.Buffer + 38) && *((_DWORD *)v5.Buffer + 3) >= 2u )
      {
        --*((_DWORD *)v5.Buffer + 1);
        *((_DWORD *)v5.Buffer + 3) = *((_DWORD *)v5.Buffer + 3) & 1 | (2 * (*((_DWORD *)v5.Buffer + 3) >> 1) - 2);
        Buffer = v5.Buffer;
      }
      ExReleaseResourceLite((PERESOURCE)(Buffer[3] + 80LL));
      TxfDereferenceTransaction(&v5, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(volatile signed __int32 **)(a2 + 8), *(_DWORD *)(a2 + 36) != 0, v3, 0);
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}
