/*
 * XREFs of EQoSpConvertIpProto
 * Callers:
 *     EQoSpReturnNetPolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpConvertIpProto(int a1)
{
  if ( a1 == 6 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)(a1 != 17) + 2;
  }
}
