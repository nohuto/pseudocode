/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C02B5614
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C01BA2A8 (TlgRegisterAggregateProvider.c)
 */

__int64 NtfsInitializeTelemetry()
{
  ULONGLONG UnbiasedInterruptTime; // rax

  memset(&TelemetryGlobalData, 0, 0x108uLL);
  qword_1C00A7D08 = MEMORY[0xFFFFF78000000014];
  qword_1C00A7D20 = MEMORY[0xFFFFF78000000320];
  qword_1C00A7D10 = KeQueryUnbiasedInterruptTime();
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  stru_1C00A7DD0.Owner = 0LL;
  stru_1C00A7DD0.Contention = 0;
  qword_1C00A7D18 = UnbiasedInterruptTime;
  stru_1C00A7DD0.Count = 1;
  qword_1C00A7D30 = 9000000000LL;
  qword_1C00A7D38 = 36000000000LL;
  qword_1C00A7D40 = 36000000000LL;
  KeInitializeEvent(&stru_1C00A7DD0.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C00A7D60 = 288000000000LL;
  xmmword_1C00A7D48 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  return TlgRegisterAggregateProvider(&dword_1C00A70B8);
}
