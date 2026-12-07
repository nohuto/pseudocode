/*
 * XREFs of PdcWaitForEvent
 * Callers:
 *     Pdcv2pActivationClientCallback
 * Callees:
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall PdcWaitForEvent(void *a1)
{
  return KeWaitForSingleObject(a1, Executive, 0, 0, 0LL);
}
