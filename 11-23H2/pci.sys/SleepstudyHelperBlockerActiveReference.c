/*
 * XREFs of SleepstudyHelperBlockerActiveReference
 * Callers:
 *     PciDiagRegisterDeviceBlocker
 *     PciDiagSetDeviceBlockerActive
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C003FB30 )
  {
    return qword_1C003FB30();
  }
  else
  {
    return 3221225659LL;
  }
}
