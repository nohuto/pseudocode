/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C0171C6C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpAlepCalloutsUnregister @ 0x1C0171E04 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(20LL);
}
