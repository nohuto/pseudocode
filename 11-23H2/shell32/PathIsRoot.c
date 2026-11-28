/*
 * XREFs of PathIsRoot @ 0x1802D3E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall PathIsRoot(const CHAR *a1)
{
  if ( (unsigned int)IsAppCompatModeEnabled(8LL) )
    return PathIsRootA(a1);
  else
    return PathIsRootW((LPCWSTR)a1);
}
