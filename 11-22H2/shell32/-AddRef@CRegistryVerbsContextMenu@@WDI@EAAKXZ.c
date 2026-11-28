/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1801728D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 56));
}
