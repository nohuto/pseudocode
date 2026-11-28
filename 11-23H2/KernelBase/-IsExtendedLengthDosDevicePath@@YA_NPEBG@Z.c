/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180026E20
 * Callers:
 *     PathCchIsRoot @ 0x180024D70 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180026A30 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x18007FD90 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x180084850 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18008A3B0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x18012CCB0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
