/*
 * XREFs of DereferenceDeviceResetInterface
 * Callers:
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBPDO_RegisterPortPLDRCapability
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

void *__fastcall DereferenceDeviceResetInterface(_QWORD *a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = (void (__fastcall *)(_QWORD))a1[3];
  if ( v1 )
  {
    v1(a1[1]);
  }
  return memset(a1, 0, 0x50uLL);
}
