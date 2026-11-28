/*
 * XREFs of PciDispatchDeviceControl @ 0x1C0002B10
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0002EF0 (PciPassIrp.c)
 *     PciControl_DeviceControl @ 0x1C006B7F8 (PciControl_DeviceControl.c)
 */

__int64 __fastcall PciDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_DWORD **)(a1 + 64);
  if ( !v3 || *v3 != 1130980176 )
  {
    if ( v3[1] == 2 )
    {
      v4 = -1073741810;
    }
    else
    {
      if ( *v3 == 1114202960 )
        return (unsigned int)PciPassIrp(v3, a2, a1);
      v4 = -1073741808;
    }
    a2->IoStatus.Status = v4;
    IofCompleteRequest(a2, 0);
    return v4;
  }
  return PciControl_DeviceControl(a1);
}
