/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x180172E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 72));
}
