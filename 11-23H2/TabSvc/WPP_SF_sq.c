/*
 * XREFs of WPP_SF_sq @ 0x180020814
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aPenserviceCser_12[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids);
}
