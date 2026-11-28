/*
 * XREFs of SleepstudyHelper_Initialize @ 0x1C0023500
 * Callers:
 *     DriverEntry @ 0x1C00311F8 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_Initialize()
{
  void *SystemArgument2; // rbx
  NTSTATUS v1; // eax
  unsigned int v2; // ecx

  SystemArgument2 = WPP_MAIN_CB.Dpc.SystemArgument2;
  v1 = RtlRunOnceExecuteOnce(
         &SleepstudyHelperInitializeRunOnce,
         (PRTL_RUN_ONCE_INIT_FN)SleepstudyHelperInitializeOnce,
         0LL,
         0LL);
  v2 = 0;
  if ( v1 >= 0 && qword_1C001D440 )
    return (unsigned int)qword_1C001D440(&g_SleepstudyLibraryHandle, SystemArgument2);
  else
    g_SleepstudyLibraryHandle = (__int64)&SleepstudyHelperUnsupportedHandle;
  return v2;
}
