/*
 * XREFs of WPP_SF_sL @ 0x1800204AC
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000ED40 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aPenserviceCser_1[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids);
}
