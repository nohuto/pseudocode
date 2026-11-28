/*
 * XREFs of sub_180062190 @ 0x180062190
 * Callers:
 *     sub_180002D58 @ 0x180002D58 (sub_180002D58.c)
 *     sub_1800620F8 @ 0x1800620F8 (sub_1800620F8.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

__int64 __fastcall sub_180062190(LPCWCH lpString1, int a2, const WCHAR *a3, int a4)
{
  const WCHAR *v4; // r10
  const WCHAR *v5; // rax

  v4 = &localAppDataRelativePath;
  v5 = &localAppDataRelativePath;
  if ( a4 )
    v5 = a3;
  if ( a2 )
    v4 = lpString1;
  return (unsigned int)(CompareStringOrdinal(v4, a2, v5, a4, 1) - 2);
}
