/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C002D934
 * Callers:
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002D8E0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfAddSavedDeletedLink @ 0x1C0030550 (TxfAddSavedDeletedLink.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BC7C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
