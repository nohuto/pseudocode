/*
 * XREFs of PciBridgeMaximumWindowAlignment @ 0x1C0068E9C
 * Callers:
 *     PciBridgeGetDefaultRequirements @ 0x1C0067D3C (PciBridgeGetDefaultRequirements.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBridgeMaximumWindowAlignment(__int64 a1)
{
  unsigned __int64 result; // rax

  result = 0x8000000000000000uLL;
  if ( !a1 )
    return 1LL;
  if ( a1 >= 0 )
  {
    do
      result >>= 1;
    while ( (result & a1) == 0 );
  }
  return result;
}
