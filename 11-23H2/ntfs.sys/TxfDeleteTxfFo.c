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
  GUID *v4; // rcx
  GUID *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(_KTRANSACTION **)(a2 + 56), 84, 0LL, &v5);
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v5[1].Data4 + 80LL), 1u);
      v4 = v5;
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)&v5[19].Data1 && *(_DWORD *)&v5->Data4[4] >= 2u )
      {
        --*(_DWORD *)&v5->Data2;
        *(_DWORD *)&v5->Data4[4] = *(_DWORD *)&v5->Data4[4] & 1 | (2 * (*(_DWORD *)&v5->Data4[4] >> 1) - 2);
        v4 = v5;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v4[1].Data4 + 80LL));
      TxfDereferenceTransaction((__int64 *)&v5, 1);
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
