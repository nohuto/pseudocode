/*
 * XREFs of TxfDeleteTxfFo @ 0x1C017330C
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C01867B0 (NtfsDeleteCcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(_QWORD *)(a2 + 56), 84LL, 0LL, &v5);
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
      v3 = v5;
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v5 + 304) && *(_DWORD *)(v5 + 12) >= 2u )
      {
        --*(_DWORD *)(v5 + 4);
        *(_DWORD *)(v5 + 12) = *(_DWORD *)(v5 + 12) & 1 | (2 * (*(_DWORD *)(v5 + 12) >> 1) - 2);
        v3 = v5;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 80LL));
      LOBYTE(v4) = 1;
      TxfDereferenceTransaction(&v5, v4);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(PVOID *)(a2 + 8));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToNPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}
