/*
 * XREFs of WPP_SF_DS @ 0x140042454
 * Callers:
 *     QuerySetupDWORDValue @ 0x140042208 (QuerySetupDWORDValue.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140097380 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
