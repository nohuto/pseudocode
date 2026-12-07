/*
 * XREFs of ?AddDevice@FxDriver@@CAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 */

__int64 __fastcall FxDriver::AddDevice(_DRIVER_OBJECT *DriverObject, _DEVICE_OBJECT *PhysicalDeviceObject)
{
  FxDriver *v3; // rcx

  v3 = *(FxDriver **)IoGetDriverObjectExtension(DriverObject, FxDriver::GetFxDriver);
  if ( v3 )
  {
    return FxDriver::AddDevice(v3, PhysicalDeviceObject);
  }
  else
  {
    return 3221225473LL;
  }
}
