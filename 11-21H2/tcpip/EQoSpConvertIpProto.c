/*
 * XREFs of EQoSpConvertIpProto @ 0x1C0167458
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C016874C (EQoSpReturnNetPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpConvertIpProto(int a1)
{
  if ( a1 == 6 )
    return 1LL;
  else
    return (unsigned int)(a1 != 17) + 2;
}
