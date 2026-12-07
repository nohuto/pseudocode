/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice
 * Callers:
 *     PciDiagRegisterDeviceBlocker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C003FB50 )
  {
    return qword_1C003FB50(PcipSleepstudyLibraryHandle);
  }
  else
  {
    return 3221225659LL;
  }
}
