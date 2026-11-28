/*
 * XREFs of WPP_SF_sq @ 0x18001F01C
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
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
  return EtwTraceMessage(a1, 43LL, &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids);
}
