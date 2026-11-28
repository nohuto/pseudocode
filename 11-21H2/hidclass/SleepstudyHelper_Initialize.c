/*
 * XREFs of SleepstudyHelper_Initialize @ 0x1C0034448
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SleepstudyHelper_Initialize(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ecx

  v3 = RtlRunOnceExecuteOnce(
         &SleepstudyHelperInitializeRunOnce,
         (PRTL_RUN_ONCE_INIT_FN)SleepstudyHelperInitializeOnce,
         0LL,
         0LL);
  v4 = 0;
  if ( v3 >= 0 && qword_1C002B520 )
    return (unsigned int)qword_1C002B520(&g_SleepstudyLibraryHandle, a2);
  else
    g_SleepstudyLibraryHandle = (__int64)&SleepstudyHelperUnsupportedHandle;
  return v4;
}
