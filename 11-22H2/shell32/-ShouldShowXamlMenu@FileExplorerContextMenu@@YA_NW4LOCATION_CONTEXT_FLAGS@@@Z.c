/*
 * XREFs of ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@@Z @ 0x180375D40
 * Callers:
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180375C20 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall FileExplorerContextMenu::ShouldShowXamlMenu(__int16 a1)
{
  return (a1 & 0x7FF) != 0;
}
