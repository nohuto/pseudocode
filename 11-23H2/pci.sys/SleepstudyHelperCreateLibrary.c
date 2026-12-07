/*
 * XREFs of SleepstudyHelperCreateLibrary
 * Callers:
 *     PciDiagInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS SleepstudyHelperCreateLibrary()
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( qword_1C003FB60 )
    {
      return qword_1C003FB60(1936286576LL, &PcipSleepstudyLibraryHandle);
    }
    else
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  return result;
}
