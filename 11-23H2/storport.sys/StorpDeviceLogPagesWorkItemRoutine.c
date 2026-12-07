/*
 * XREFs of StorpDeviceLogPagesWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaUnitReleaseRemoveLock
 *     StorpTelemetryEnumUnitNvmeLogPages
 *     StorpTelemetryFindUnitNvmeLogPages
 */

void __fastcall StorpDeviceLogPagesWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  _QWORD *DeviceExtension; // rbx
  __int64 v4; // rax

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *((_DWORD *)DeviceExtension + 123) == 1 )
  {
    v4 = DeviceExtension[224];
    if ( (!v4 || !*(_DWORD *)(v4 + 16)) && *((_DWORD *)DeviceExtension + 836) == 17 )
    {
      StorpTelemetryEnumUnitNvmeLogPages(
        (__int64)DeviceObject->DeviceExtension,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeLogPages\\Common");
      StorpTelemetryFindUnitNvmeLogPages(
        (__int64)DeviceExtension,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeLogPages",
        1,
        0);
    }
  }
  RaUnitReleaseRemoveLock((__int64)DeviceExtension);
  IoFreeWorkItem(Context);
}
