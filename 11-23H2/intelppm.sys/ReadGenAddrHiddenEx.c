/*
 * XREFs of ReadGenAddrHiddenEx
 * Callers:
 *     InitCpcStatesInternal
 *     ReadGenAddrMaybeHiddenEx
 * Callees:
 *     ReadGenAddrEx
 *     ReadGenAddrHidden
 */

unsigned __int64 __fastcall ReadGenAddrHiddenEx(__int64 a1, unsigned __int8 *a2)
{
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a2 == 1 || *a2 == 127 )
  {
    return ReadGenAddrHidden(a1, a2);
  }
  return ReadGenAddrEx(a2);
}
