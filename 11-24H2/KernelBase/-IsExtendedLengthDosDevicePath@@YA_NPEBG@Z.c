/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180007540
 * Callers:
 *     PathCchStripPrefix @ 0x180005840 (PathCchStripPrefix.c)
 *     PathCchAddExtension @ 0x1800063E0 (PathCchAddExtension.c)
 *     PathAppendW @ 0x180007570 (PathAppendW.c)
 *     PathCchRenameExtension @ 0x18012E310 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
