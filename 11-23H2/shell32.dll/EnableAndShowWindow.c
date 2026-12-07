/*
 * XREFs of EnableAndShowWindow
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
