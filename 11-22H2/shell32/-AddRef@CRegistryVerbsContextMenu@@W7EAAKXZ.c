/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x180172C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 8));
}
