/*
 * XREFs of PciPassIrp @ 0x1C0002EF0
 * Callers:
 *     PciDispatchDeviceControl @ 0x1C0002B10 (PciDispatchDeviceControl.c)
 *     PciDispatchPnpPower @ 0x1C0002B80 (PciDispatchPnpPower.c)
 *     PciBus_QueryInterface @ 0x1C004A3C0 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciDispatchSystemControl @ 0x1C005C540 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v2; // rcx

  if ( !a1 )
    return -1073741637;
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v2 = *(_DEVICE_OBJECT **)(a1 + 272);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
      return -1073741637;
    v2 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( v2 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(v2, a2);
  }
  return -1073741637;
}
