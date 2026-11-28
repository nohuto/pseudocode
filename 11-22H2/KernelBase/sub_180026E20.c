/*
 * XREFs of sub_180026E20 @ 0x180026E20
 * Callers:
 *     PathCchIsRoot @ 0x180024D70 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180026A30 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x18007FEA0 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x180084960 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18008A4C0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1801343C0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180026E20(const wchar_t *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
