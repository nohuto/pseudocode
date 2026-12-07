/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COperationStatusService@@UEAAKXZ
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 40));
}
