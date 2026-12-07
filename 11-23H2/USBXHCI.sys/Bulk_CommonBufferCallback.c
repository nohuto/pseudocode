/*
 * XREFs of Bulk_CommonBufferCallback
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_MapTransfers
 */

void __fastcall Bulk_CommonBufferCallback(__int64 a1)
{
  ++*(_DWORD *)(a1 + 332);
  Bulk_MapTransfers(a1);
}
