/*
 * XREFs of WheaAddErrorSourceDeviceDriver
 * Callers:
 *     WheaAddErrorSourceDeviceDriverV1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     WheaAddErrorSource
 *     WheaConfigureErrorSource
 *     WheapDeviceDriverGetPacketLength
 */

NTSTATUS WheaAddErrorSourceDeviceDriver(
        PVOID Context,
        PWHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configuration,
        ULONG NumberPreallocatedErrorReports)
{
  unsigned __int8 *Pool2; // rsi
  __int64 v4; // r14
  unsigned __int8 *v5; // rdi
  ULONG v8; // r15d
  ULONG v9; // r12d
  GUID CreatorId; // xmm0
  GUID PartitionId; // xmm1
  void (__fastcall *Uninitialize)(void *); // rax
  GUID SourceGuid; // xmm0
  unsigned int PacketLength; // eax
  unsigned int v15; // r15d
  unsigned __int8 *v16; // rax
  int v17; // ebx
  _WHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource; // [rsp+28h] [rbp-E0h] BYREF

  Pool2 = 0LL;
  v4 = NumberPreallocatedErrorReports;
  v5 = 0LL;
  if ( !Configuration->Initialize || !Configuration->Uninitialize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Configuration->Version == 2 )
  {
    v8 = Configuration->MaxSectionsPerReport + 2;
    v9 = Configuration->MaxSectionDataLength * v8;
    if ( !byte_140D172F8 )
    {
      WheaConfigureErrorSource(WheaErrSrcTypeDeviceDriver, &WheaDeviceDriverDefaultSourceConfig);
    }
    memset(&ErrorSource, 0, sizeof(ErrorSource));
    CreatorId = Configuration->CreatorId;
    ErrorSource.Info.DeviceDriverDescriptor.LogTag = Configuration->LogTag;
    PartitionId = Configuration->PartitionId;
    ErrorSource.Info.DeviceDriverDescriptor.Config.Initialize = (int (__fastcall *)(void *, unsigned int))Configuration->Initialize;
    Uninitialize = (void (__fastcall *)(void *))Configuration->Uninitialize;
    ErrorSource.Info.DeviceDriverDescriptor.CreatorId = CreatorId;
    ErrorSource.Info.DeviceDriverDescriptor.Config.Uninitialize = Uninitialize;
    SourceGuid = Configuration->SourceGuid;
    ErrorSource.ErrorSourceId = 0;
    ErrorSource.Flags = 0;
    ErrorSource.Info.DeviceDriverDescriptor.PacketBuffer = 0LL;
    ErrorSource.Info.DeviceDriverDescriptor.PacketStateBuffer = 0LL;
    ErrorSource.Info.XpfCmcDescriptor.Banks[0].ControlData = (unsigned __int64)WheapCorrectErrorSourceDeviceDriver;
    ErrorSource.Length = 972;
    ErrorSource.Version = 11;
    ErrorSource.Type = WheaErrSrcTypeDeviceDriver;
    ErrorSource.State = WheaErrSrcStateStopped;
    ErrorSource.NumRecordsToPreallocate = v4;
    ErrorSource.MaxSectionsPerRecord = v8;
    ErrorSource.MaxRawDataLength = v9;
    ErrorSource.Info.DeviceDriverDescriptor.PartitionId = PartitionId;
    ErrorSource.Info.DeviceDriverDescriptor.SourceGuid = SourceGuid;
    PacketLength = WheapDeviceDriverGetPacketLength(v9, v8);
    v15 = PacketLength;
    if ( (_DWORD)v4 )
    {
      Pool2 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                   (unsigned int)v4 * PacketLength,
                                   'AEHW');
      v16 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 104 * v4, 'AEHW');
      v5 = v16;
      if ( !Pool2 || !v16 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      ErrorSource.Info.DeviceDriverDescriptor.PacketBuffer = Pool2;
      ErrorSource.Info.DeviceDriverDescriptor.PacketStateBuffer = v16;
    }
    *(_QWORD *)&ErrorSource.Info.DeviceDriverDescriptor.MaxSectionDataLength = *(_QWORD *)&Configuration->MaxSectionDataLength;
    *(_QWORD *)&ErrorSource.Info.DeviceDriverDescriptor.PacketLength = __PAIR64__(v4, v15);
    v17 = WheaAddErrorSource(&ErrorSource, Context);
    if ( v17 < 0 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'AEHW');
      }
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 'AEHW');
      }
    }
    return v17;
  }
  return STATUS_INVALID_PARAMETER_2;
}
