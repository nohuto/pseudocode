/*
 * XREFs of sub_180087994 @ 0x180087994
 * Callers:
 *     GetSystemMetadataPathForPackage_0 @ 0x180019F40 (GetSystemMetadataPathForPackage_0.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     GetAppModelVersion @ 0x18015E950 (GetAppModelVersion.c)
 *     GetSystemMetadataPath_0 @ 0x180162A24 (GetSystemMetadataPath_0.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180087994(PVOID *a1)
{
  return AppXFreeMemory_0(*a1);
}
