/*
 * XREFs of WPP_SF_sL @ 0x18001ECB4
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000F0F0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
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
  return EtwTraceMessage(a1, 43LL, &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids);
}
