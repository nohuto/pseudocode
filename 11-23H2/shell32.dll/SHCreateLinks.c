/*
 * XREFs of SHCreateLinks
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateLinksEx
 */

__int64 __fastcall SHCreateLinks(HWND a1, char *a2, struct IDataObject *a3, __int16 a4)
{
  return SHCreateLinksEx(a1, 0LL, a2, a3, a4, 0LL, 0);
}
