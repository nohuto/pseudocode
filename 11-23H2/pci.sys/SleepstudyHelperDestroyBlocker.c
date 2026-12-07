/*
 * XREFs of SleepstudyHelperDestroyBlocker
 * Callers:
 *     PciDiagRegisterDeviceBlocker
 *     PciDiagUnregisterDeviceBlocker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelperDestroyBlocker()
{
  if ( qword_1C003FB68 )
  {
    return qword_1C003FB68();
  }
  else
  {
    return 3221225659LL;
  }
}
