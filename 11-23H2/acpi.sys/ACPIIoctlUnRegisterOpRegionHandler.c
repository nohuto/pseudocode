/*
 * XREFs of ACPIIoctlUnRegisterOpRegionHandler
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     UnRegisterOperationRegionHandler
 */

__int64 __fastcall ACPIIoctlUnRegisterOpRegionHandler(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Options; // ebx
  __int64 DeviceExtension; // rax
  unsigned int v6; // ebx

  Options = a3->Parameters.Create.Options;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( Options >= 0x10 )
  {
    v6 = UnRegisterOperationRegionHandler(
           *(__int64 **)(DeviceExtension + 760),
           (__int64 *)a2->AssociatedIrp.MasterIrp->MdlAddress);
  }
  else
  {
    v6 = -1073741820;
  }
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 0);
  return v6;
}
