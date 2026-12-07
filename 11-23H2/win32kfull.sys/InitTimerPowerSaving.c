/*
 * XREFs of ?InitTimerPowerSaving@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

void InitTimerPowerSaving(void)
{
  FastGetProfileDword(
    0LL,
    2LL,
    (__int64)L"RITdemonTimerPowerSaveElapse",
    43200000LL,
    (__int64)&gdwRITdaemonTimerPowerSaveElapse);
  FastGetProfileDword(
    0LL,
    2LL,
    (__int64)L"RITdemonTimerPowerSaveCoalescing",
    43200000LL,
    (__int64)&gdwRITdaemonTimerPowerSaveCoalescing);
}
