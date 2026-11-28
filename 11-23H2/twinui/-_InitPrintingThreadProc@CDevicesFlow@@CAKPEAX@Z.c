/*
 * XREFs of ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x18037E610
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x18037E6BC (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPrintingThreadProc(CDevicesFlow *a1)
{
  CDevicesFlow::_PrintingWorker(a1);
  return 0LL;
}
