/*
 * XREFs of WfpAleUninitializeCallouts
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpAlepCalloutsUnregister
 */

NTSTATUS WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(20LL);
}
