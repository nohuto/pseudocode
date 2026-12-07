/*
 * XREFs of HUBPSM20_DetachingDeviceFromPortOnDisconnectWithTimer
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_DetachDevice
 *     HUBMUX_ReleaseInterruptReference
 */

__int64 __fastcall HUBPSM20_DetachingDeviceFromPortOnDisconnectWithTimer(__int64 a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = *(volatile signed __int32 **)(a1 + 960);
  HUBMUX_ReleaseInterruptReference(v1);
  HUBMISC_DetachDevice((unsigned __int16 *)v1);
  return 3013LL;
}
