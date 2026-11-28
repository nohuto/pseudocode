/*
 * XREFs of SymUnDName64 @ 0x1801662E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymUnDName64(PIMAGEHLP_SYMBOL64 sym, PSTR UnDecName, DWORD UnDecNameLength)
{
  if ( UnDecName && UnDecNameLength )
    *UnDecName = 0;
  return 0;
}
