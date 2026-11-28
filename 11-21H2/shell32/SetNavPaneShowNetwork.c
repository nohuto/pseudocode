/*
 * XREFs of SetNavPaneShowNetwork @ 0x18027D180
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180493760 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetNavPaneShowNetwork(__int64 a1)
{
  return SetNavPaneOption(a1, 4, 8);
}
