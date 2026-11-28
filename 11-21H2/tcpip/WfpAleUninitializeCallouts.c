/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C0162C94
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpAlepCalloutsUnregister @ 0x1C0162E30 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(18LL);
}
