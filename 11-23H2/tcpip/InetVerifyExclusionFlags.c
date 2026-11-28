/*
 * XREFs of InetVerifyExclusionFlags @ 0x1C0141248
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C013FAD0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C013FDA0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C0141228 (FindExclusion.c)
 */

__int64 __fastcall InetVerifyExclusionFlags(__int64 *a1, int a2)
{
  __int64 *Exclusion; // rax
  unsigned __int8 v3; // r8

  Exclusion = FindExclusion(a1, a2);
  if ( Exclusion )
    return ((*((_BYTE *)Exclusion + 16) ^ v3) & 0x12) != 0 ? 0xC0000022 : 0;
  else
    return 3221225485LL;
}
