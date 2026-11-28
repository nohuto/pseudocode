/*
 * XREFs of WPP_SF_sL @ 0x180030D30
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800122A0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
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
  return EtwTraceMessage(a1, 43LL, &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids);
}
