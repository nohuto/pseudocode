/*
 * XREFs of EnableAndShowWindow @ 0x18025FBB0
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x180507DC4 (-SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180508060 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
