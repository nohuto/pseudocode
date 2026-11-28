/*
 * XREFs of EnableAndShowWindow @ 0x1802A2118
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x18059F8D4 (-SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18059FB70 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
