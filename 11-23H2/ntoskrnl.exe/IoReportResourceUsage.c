/*
 * XREFs of IoReportResourceUsage
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IoReportResourceUsageInternal
 *     KeBugCheckEx
 */

NTSTATUS __stdcall IoReportResourceUsage(
        PUNICODE_STRING DriverClassName,
        PDRIVER_OBJECT DriverObject,
        PCM_RESOURCE_LIST DriverList,
        ULONG DriverListSize,
        PDEVICE_OBJECT DeviceObject,
        PCM_RESOURCE_LIST DeviceList,
        ULONG DeviceListSize,
        BOOLEAN OverrideConflict,
        PBOOLEAN ConflictDetected)
{
  _DWORD *DeviceNode; // rcx
  struct _DRIVER_OBJECT *v11; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v13; // rcx
  unsigned __int16 *v14; // rsi
  _WORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+40h] [rbp-18h]

  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode )
    {
      if ( (DeviceNode[99] & 0x20000) == 0 )
      {
        if ( DriverObject )
        {
          IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
          if ( DriverObject->DriverName.Length )
          {
            IoAddTriageDumpDataBlock((__int64)&DriverObject->DriverName, (PVOID)2);
            IoAddTriageDumpDataBlock((__int64)DriverObject->DriverName.Buffer, (PVOID)DriverObject->DriverName.Length);
          }
        }
        IoAddTriageDumpDataBlock((__int64)DeviceObject, (PVOID)DeviceObject->Size);
        v11 = DeviceObject->DriverObject;
        if ( v11 )
        {
          IoAddTriageDumpDataBlock((__int64)v11, (PVOID)(unsigned int)v11->Size);
          p_DriverName = &DeviceObject->DriverObject->DriverName;
          if ( p_DriverName->Length )
          {
            IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
            IoAddTriageDumpDataBlock(
              (__int64)DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)DeviceObject->DriverObject->DriverName.Length);
          }
        }
        v13 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode;
        if ( v13 )
        {
          v14 = (unsigned __int16 *)(v13 + 40);
          IoAddTriageDumpDataBlock((__int64)v13, (PVOID)0x388);
          if ( *v14 )
          {
            IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
            IoAddTriageDumpDataBlock(*((_QWORD *)v14 + 1), (PVOID)*v14);
          }
          v15 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
          if ( *v15 )
          {
            IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
            IoAddTriageDumpDataBlock(
              *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
              (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28));
          }
          v16 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
          if ( v16 )
          {
            if ( *(_WORD *)(v16 + 56) )
            {
              IoAddTriageDumpDataBlock(v16 + 56, (PVOID)2);
              v17 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v17 + 64), (PVOID)*(unsigned __int16 *)(v17 + 56));
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, (ULONG_PTR)DriverObject, 0LL);
      }
    }
  }
  return IoReportResourceUsageInternal(
           0LL,
           DriverObject,
           (__int64)DriverObject,
           DriverList,
           BugCheckParameter4,
           (__int64)DeviceObject,
           DeviceList,
           v20,
           v21,
           ConflictDetected);
}
