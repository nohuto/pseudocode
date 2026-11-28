/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C0170FFC
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpAlepCalloutsUnregister @ 0x1C0171194 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(20LL);
}
