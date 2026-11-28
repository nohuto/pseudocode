/*
 * XREFs of HIDSM_AckingPowerRequiredOnD0CompletedAfterS0Idle @ 0x1C0021620
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0007254 (HidpFdoCompletePoFxPowerRequired.c)
 */

__int64 __fastcall HIDSM_AckingPowerRequiredOnD0CompletedAfterS0Idle(__int64 a1)
{
  HidpFdoCompletePoFxPowerRequired(*(_QWORD **)(a1 + 960));
  return 2013LL;
}
