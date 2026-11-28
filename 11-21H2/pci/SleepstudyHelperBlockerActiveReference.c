/*
 * XREFs of SleepstudyHelperBlockerActiveReference @ 0x1C002B330
 * Callers:
 *     PciDiagRegisterDeviceBlocker @ 0x1C0007B18 (PciDiagRegisterDeviceBlocker.c)
 *     PciDiagSetDeviceBlockerActive @ 0x1C0008778 (PciDiagSetDeviceBlockerActive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperBlockerActiveReference()
{
  if ( qword_1C003BB60 )
    return qword_1C003BB60();
  else
    return 3221225659LL;
}
