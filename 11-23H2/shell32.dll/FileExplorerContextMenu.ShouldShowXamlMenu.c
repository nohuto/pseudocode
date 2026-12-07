/*
 * XREFs of ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@@Z
 * Callers:
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     <none>
 */

bool __fastcall FileExplorerContextMenu::ShouldShowXamlMenu(__int16 a1)
{
  return (a1 & 0x7FF) != 0;
}
