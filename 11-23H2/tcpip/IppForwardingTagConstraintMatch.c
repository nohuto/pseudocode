/*
 * XREFs of IppForwardingTagConstraintMatch @ 0x1C0184AA0
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0184FC8 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     <none>
 */

char __fastcall IppForwardingTagConstraintMatch(int a1, int a2, char a3)
{
  if ( a1 == -1 )
    return 1;
  if ( a3 )
    return (a1 & a2) != 0;
  if ( ((a2 | a1) & 0xFFFFFFFE) != 0 )
    return ((a2 ^ a1) & 0xFFFFFFFE) == 0;
  return (a2 ^ ~(_BYTE)a1) & 1;
}
