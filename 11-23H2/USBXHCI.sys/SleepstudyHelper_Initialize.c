/*
 * XREFs of SleepstudyHelper_Initialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SleepstudyHelper_Initialize(_QWORD *a1, __int64 a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // r8d

  v4 = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  v5 = 0;
  if ( v4 >= 0 && qword_1C0066AE0 )
  {
    return (unsigned int)qword_1C0066AE0(a1, a2, 0LL);
  }
  else
  {
    *a1 = &SleepstudyHelperUnsupportedHandle;
  }
  return v5;
}
