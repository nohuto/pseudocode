/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C02A512C
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C01AD814 (TlgRegisterAggregateProvider.c)
 */

__int64 NtfsInitializeTelemetry()
{
  ULONGLONG UnbiasedInterruptTime; // rax

  memset(&TelemetryGlobalData, 0, 0x118uLL);
  qword_1C00A3D28 = MEMORY[0xFFFFF78000000014];
  qword_1C00A3D40 = MEMORY[0xFFFFF78000000320];
  qword_1C00A3D30 = KeQueryUnbiasedInterruptTime();
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  stru_1C00A3E00.Owner = 0LL;
  stru_1C00A3E00.Contention = 0;
  qword_1C00A3D38 = UnbiasedInterruptTime;
  stru_1C00A3E00.Count = 1;
  qword_1C00A3D50 = 9000000000LL;
  qword_1C00A3D58 = 36000000000LL;
  qword_1C00A3D60 = 36000000000LL;
  KeInitializeEvent(&stru_1C00A3E00.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C00A3D80 = 288000000000LL;
  xmmword_1C00A3D68 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  return TlgRegisterAggregateProvider(&dword_1C00A30C8);
}
