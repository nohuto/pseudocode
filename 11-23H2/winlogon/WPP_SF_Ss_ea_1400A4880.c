/*
 * XREFs of WPP_SF_Ss @ 0x1400A4880
 * Callers:
 *     NotifyLoadConfiguration @ 0x140017D60 (NotifyLoadConfiguration.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A3274 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ss(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rax

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( *(_WORD *)(a4 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
