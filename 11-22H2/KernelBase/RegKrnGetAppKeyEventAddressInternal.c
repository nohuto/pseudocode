/*
 * XREFs of RegKrnGetAppKeyEventAddressInternal @ 0x18014F1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE *RegKrnGetAppKeyEventAddressInternal()
{
  RtlRunOnceExecuteOnce(&stru_180383C48, (PRTL_RUN_ONCE_INIT_FN)sub_18014EDF0, 0LL, 0LL);
  return &EventHandle;
}
