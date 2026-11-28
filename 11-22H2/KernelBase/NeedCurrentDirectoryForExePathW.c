/*
 * XREFs of NeedCurrentDirectoryForExePathW @ 0x180089990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathW(LPCWSTR ExeName)
{
  if ( wcschr(ExeName, 0x5Cu) )
    return 1;
  else
    return sub_1800899C4();
}
