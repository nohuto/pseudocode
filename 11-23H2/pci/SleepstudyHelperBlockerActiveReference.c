/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x1C002FAE4
 * Callers:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003AF8 (PciDiagSetDeviceBlockerActive.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C0004928 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C003FB30 )
    return qword_1C003FB30();
  else
    return 3221225659LL;
}
