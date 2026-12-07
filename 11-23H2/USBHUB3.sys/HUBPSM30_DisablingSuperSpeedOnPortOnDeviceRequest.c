/*
 * XREFs of HUBPSM30_DisablingSuperSpeedOnPortOnDeviceRequest
 * Callers:
 *     <none>
 * Callees:
 *     HUBHTX_SetLinkStateToSSDisabledUsingControlTransfer
 *     HUBMISC_DetachDevice
 */

__int64 __fastcall HUBPSM30_DisablingSuperSpeedOnPortOnDeviceRequest(__int64 a1)
{
  unsigned __int16 *v1; // rbx

  v1 = *(unsigned __int16 **)(a1 + 960);
  HUBMISC_DetachDevice(v1);
  HUBHTX_SetLinkStateToSSDisabledUsingControlTransfer((__int64)v1);
  return 1000LL;
}
