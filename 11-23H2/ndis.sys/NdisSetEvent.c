/*
 * XREFs of NdisSetEvent
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callees:
 *     <none>
 */

void __stdcall NdisSetEvent(PNDIS_EVENT Event)
{
  KeSetEvent(&Event->Event, 0, 0);
}
