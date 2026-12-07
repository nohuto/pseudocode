/*
 * XREFs of DeRegisterOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     OSConvertDeviceHandleToNSHANDLE
 *     UnRegisterOperationRegionHandler
 */

NTSTATUS __stdcall DeRegisterOpRegionHandler(PDEVICE_OBJECT DeviceObject, PVOID OperationRegionObject)
{
  __int64 *v4; // rax

  if ( !DeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = (__int64 *)OSConvertDeviceHandleToNSHANDLE((ULONG_PTR)DeviceObject);
  return UnRegisterOperationRegionHandler(v4, (__int64 *)OperationRegionObject);
}
