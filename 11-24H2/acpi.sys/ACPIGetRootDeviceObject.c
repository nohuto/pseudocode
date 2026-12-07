/*
 * XREFs of ACPIGetRootDeviceObject
 * Callers:
 *     ACPIThermalQueryCoolingInterfaces
 * Callees:
 *     <none>
 */

ULONG_PTR ACPIGetRootDeviceObject()
{
  ULONG_PTR result; // rax

  result = RootDeviceExtension;
  if ( RootDeviceExtension )
  {
    return *(_QWORD *)(RootDeviceExtension + 768);
  }
  return result;
}
