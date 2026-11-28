/*
 * XREFs of EQoSDeregisterDevice @ 0x1C0173A3C
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}
