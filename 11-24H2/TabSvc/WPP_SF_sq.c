/*
 * XREFs of WPP_SF_sq @ 0x18003106C
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aPenserviceCser_15[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids);
}
