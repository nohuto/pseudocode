/*
 * XREFs of HUBPSM30_IssuingAttachDeviceWithResetToDsm
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_AttachDevice
 *     HUBMISC_SetPortAndSpeedFlagsFor30Device
 */

__int64 __fastcall HUBPSM30_IssuingAttachDeviceWithResetToDsm(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v1 + 1328) + 1644LL), 8u);
  HUBMISC_SetPortAndSpeedFlagsFor30Device(v1);
  return HUBMISC_AttachDevice(v2);
}
