/*
 * XREFs of PathStripToRootA @ 0x18014E4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014D428 @ 0x18014D428 (sub_18014D428.c)
 */

BOOL __stdcall PathStripToRootA(LPSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath )
    return 0;
  LOBYTE(v1) = (int)sub_18014D428((BYTE *)pszPath, 0x8000uLL) >= 0;
  return v1;
}
