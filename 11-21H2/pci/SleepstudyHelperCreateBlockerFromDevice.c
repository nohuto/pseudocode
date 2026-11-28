/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice @ 0x1C0079EB4
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C0007B18 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperCreateBlockerFromDevice()
{
  if ( qword_1C003BB80 )
    return qword_1C003BB80(*((_QWORD *)&WPP_MAIN_CB.Reserved + 1));
  else
    return 3221225659LL;
}
