/*
 * XREFs of PciQueryDeviceUsage
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciQueryDeviceUsageInTree
 */

__int64 __fastcall PciQueryDeviceUsage(_IRP *a1)
{
  int *p_Type; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 result; // rax

  p_Type = (int *)&a1->AssociatedIrp.MasterIrp->Type;
  if ( !p_Type )
  {
    return 3221225485LL;
  }
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC || CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    return 3221225485LL;
  }
  result = PciQueryDeviceUsageInTree(*p_Type, p_Type[1], p_Type[2], p_Type);
  if ( (int)result >= 0 )
  {
    a1->IoStatus.Information = 4LL;
    return 0LL;
  }
  return result;
}
