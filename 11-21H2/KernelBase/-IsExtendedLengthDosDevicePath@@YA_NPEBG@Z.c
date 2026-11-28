/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18003E948
 * Callers:
 *     PathCchIsRoot @ 0x18003A640 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18003BC10 (PathCchSkipRoot.c)
 *     PathCchAddExtension @ 0x180082FD0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180085920 (PathCchRemoveExtension.c)
 *     PathCchStripPrefix @ 0x180086280 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800FE6C0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
