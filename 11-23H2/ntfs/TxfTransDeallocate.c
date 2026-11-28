/*
 * XREFs of TxfTransDeallocate @ 0x1C0189E18
 * Callers:
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransDeallocate(PVOID Entry)
{
  void *v2; // rcx

  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)Entry + 3) + 80LL));
  ExFreeToNPagedLookasideList(&TxfTransSyncLookasideList, *((PVOID *)Entry + 3));
  v2 = (void *)*((_QWORD *)Entry + 49);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreeToPagedLookasideList(&TransObjectLookasideList, Entry);
}
