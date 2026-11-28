/*
 * XREFs of sub_180163BD0 @ 0x180163BD0
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW @ 0x18004BDC0 (FindNextFileW.c)
 */

DWORD __fastcall sub_180163BD0(__int64 a1, void *a2, _WIN32_FIND_DATAW *a3)
{
  if ( FindNextFileW(a2, a3) )
    return 0;
  else
    return GetLastError();
}
