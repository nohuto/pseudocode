/*
 * XREFs of ?PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z @ 0x1C00235F8
 * Callers:
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x1C000B364 (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     memset @ 0x1C000BC00 (memset.c)
 */

__int64 __fastcall PmSetVolumeManagerAltitude(struct _VOLUME_MANAGER *a1)
{
  __int64 v2; // rcx
  void *Data; // rdi
  NTSTATUS DevicePropertyData; // ebx
  NTSTATUS RegistryValues; // eax
  unsigned int v6; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+40h] [rbp-39h] BYREF
  ULONG RequiredSize; // [rsp+E0h] [rbp+67h] BYREF
  int v10; // [rsp+E8h] [rbp+6Fh] BYREF
  ULONG Type; // [rsp+F0h] [rbp+77h] BYREF

  Type = 0;
  v2 = *((_QWORD *)a1 + 6);
  Data = 0LL;
  RequiredSize = 0;
  v10 = 31;
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(v2 + 8),
                         &DEVPKEY_Device_Service,
                         0,
                         0,
                         0,
                         0LL,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData == -1073741789 )
  {
    Data = (void *)ExAllocatePool2(64LL, RequiredSize, 1163291984LL);
    if ( !Data )
      return (unsigned int)-1073741670;
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(*((_QWORD *)a1 + 6) + 8LL),
                           &DEVPKEY_Device_Service,
                           0,
                           0,
                           RequiredSize,
                           Data,
                           &RequiredSize,
                           &Type);
  }
  if ( DevicePropertyData >= 0 )
  {
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Flags = 292;
    QueryTable[0].Name = (PWSTR)Data;
    QueryTable[0].EntryContext = &v10;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(1u, L"Partmgr\\Parameters\\VolumeManagerAltitudes", QueryTable, 0LL, 0LL);
    DevicePropertyData = RegistryValues;
    if ( RegistryValues == -1073741772 )
    {
      v6 = 31;
      DevicePropertyData = 0;
      goto LABEL_8;
    }
    if ( RegistryValues >= 0 )
    {
      v6 = v10;
LABEL_8:
      if ( v6 > 0x20 )
        v6 = 31;
      v10 = v6;
      *((_DWORD *)a1 + 14) = v6;
    }
  }
  if ( Data )
    ExFreePoolWithTag(Data, 0);
  return (unsigned int)DevicePropertyData;
}
