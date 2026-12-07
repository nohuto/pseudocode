/*
 * XREFs of NtGdiGetGlyphIndicesW
 * Callers:
 *     <none>
 * Callees:
 *     NtGdiGetGlyphIndicesWInternal
 */

__int64 __fastcall NtGdiGetGlyphIndicesW(__int64 a1, char *a2, int a3, char *a4, unsigned int a5)
{
  return NtGdiGetGlyphIndicesWInternal(a1, a2, a3, a4, a5, 0);
}
