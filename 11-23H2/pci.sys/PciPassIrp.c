/*
 * XREFs of PciPassIrp
 * Callers:
 *     PciBus_QueryDeviceRelations
 *     PciBus_QueryInterface
 *     PciDispatchDeviceControl
 *     PciDispatchPnpPower
 *     PciDispatchSystemControl
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v2; // rcx

  if ( !a1 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v2 = *(_DEVICE_OBJECT **)(a1 + 272);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v2 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( v2 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(v2, a2);
  }
  return STATUS_NOT_SUPPORTED;
}
