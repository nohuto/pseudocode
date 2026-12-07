/*
 * XREFs of IoReportResourceForDetection
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IoReportResourceUsageInternal
 *     KeBugCheckEx
 */

NTSTATUS __stdcall IoReportResourceForDetection(
        PDRIVER_OBJECT DriverObject,
        PCM_RESOURCE_LIST DriverList,
        ULONG DriverListSize,
        PDEVICE_OBJECT DeviceObject,
        PCM_RESOURCE_LIST DeviceList,
        ULONG DeviceListSize,
        PBOOLEAN ConflictDetected)
{
  _DWORD *DeviceNode; // rcx
  struct _DRIVER_OBJECT *v10; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v12; // rcx
  unsigned __int16 *v13; // rsi
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+40h] [rbp-18h]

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
        v10 = DeviceObject->DriverObject;
        if ( v10 )
        {
          IoAddTriageDumpDataBlock((__int64)v10, (PVOID)(unsigned int)v10->Size);
          p_DriverName = &DeviceObject->DriverObject->DriverName;
          if ( p_DriverName->Length )
          {
            IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
            IoAddTriageDumpDataBlock(
              (__int64)DeviceObject->DriverObject->DriverName.Buffer,
              (PVOID)DeviceObject->DriverObject->DriverName.Length);
          }
        }
        v12 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode;
        if ( v12 )
        {
          v13 = (unsigned __int16 *)(v12 + 40);
          IoAddTriageDumpDataBlock((__int64)v12, (PVOID)0x388);
          if ( *v13 )
          {
            IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
            IoAddTriageDumpDataBlock(*((_QWORD *)v13 + 1), (PVOID)*v13);
          }
          v14 = (char *)DeviceObject->DeviceObjectExtension->DeviceNode + 56;
          if ( *v14 )
          {
            IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
            IoAddTriageDumpDataBlock(
              *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 8),
              (PVOID)*((unsigned __int16 *)DeviceObject->DeviceObjectExtension->DeviceNode + 28));
          }
          v15 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
          if ( v15 )
          {
            if ( *(_WORD *)(v15 + 56) )
            {
              IoAddTriageDumpDataBlock(v15 + 56, (PVOID)2);
              v16 = *((_QWORD *)DeviceObject->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 64), (PVOID)*(unsigned __int16 *)(v16 + 56));
            }
          }
        }
        KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)DeviceObject, (ULONG_PTR)DriverObject, 0LL);
      }
    }
  }
  return IoReportResourceUsageInternal(
           3LL,
           DriverList,
           (__int64)DriverObject,
           DriverList,
           BugCheckParameter4,
           (__int64)DeviceObject,
           DeviceList,
           v19,
           v20,
           ConflictDetected);
}
