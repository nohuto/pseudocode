/*
 * XREFs of sub_1801588B4 @ 0x1801588B4
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

__int64 __fastcall sub_1801588B4(const WCHAR *a1, const WCHAR *a2)
{
  return (unsigned int)(CompareStringOrdinal(a1, -1, a2, -1, 1) - 2);
}
