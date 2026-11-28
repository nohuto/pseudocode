/*
 * XREFs of HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0021970
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_WaitingForRequiredCallbackOrWaitWake(__int64 a1)
{
  HidpFdoAcquirePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1u, 0);
  return 1000LL;
}
