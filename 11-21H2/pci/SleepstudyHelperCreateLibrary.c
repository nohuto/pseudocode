/*
 * XREFs of SleepstudyHelperCreateLibrary @ 0x1C00464AC
 * Callers:
 *     PciDiagInitialize @ 0x1C007A724 (PciDiagInitialize.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS SleepstudyHelperCreateLibrary()
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( qword_1C003BB90 )
      return qword_1C003BB90(1936286576LL, &WPP_MAIN_CB.Reserved + 1);
    else
      return -1073741637;
  }
  return result;
}
