/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C0080B44
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C0004928 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C003FB50 )
    return qword_1C003FB50(*((_QWORD *)&WPP_MAIN_CB.Reserved + 1));
  else
    return 3221225659LL;
}
