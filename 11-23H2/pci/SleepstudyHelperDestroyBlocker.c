/*
 * XREFs of SleepstudyHelperDestroyBlocker @ 0x1C002FB10
 * Callers:
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0002688 (PciDiagUnregisterDeviceBlocker.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C0004928 (PciDiagRegisterDeviceBlocker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelperDestroyBlocker()
{
  if ( qword_1C003FB68 )
    return qword_1C003FB68();
  else
    return 3221225659LL;
}
