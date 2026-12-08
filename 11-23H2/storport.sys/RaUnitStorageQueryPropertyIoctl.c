/*
 * XREFs of RaUnitStorageQueryPropertyIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDevicePropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 */

NTSTATUS __fastcall RaUnitStorageQueryPropertyIoctl(__int64 a1, PIRP a2)
{
  int v4; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 8 )
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, 0xC00000EF);
  }
  v4 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
  if ( v4 > 54 )
  {
    v6 = v4 - 59;
    if ( !v6 )
    {
      return RaUnitStorageQueryDeviceNumaPropertyIoctl(a1, a2);
    }
    v7 = v6 - 3;
    if ( !v7 )
    {
      return RaUnitStorageQueryDeviceEndurancePropertyIoctl(a1, a2);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return RaUnitStorageQueryDeviceLedStatePropertyIoctl(a1, a2);
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl(a1, a2);
    }
    if ( v9 == 1 )
    {
      return RaUnitStorageQueryDeviceFruIdPropertyIoctl(a1, a2);
    }
  }
  else
  {
    switch ( v4 )
    {
      case 54:
        return RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl(a1, a2);
      case 0:
        return RaUnitStorageQueryDevicePropertyIoctl(a1, a2);
      case 2:
        return RaUnitStorageQueryDeviceIdPropertyIoctl(a1, a2);
      case 12:
        return RaUnitStorageQueryDevicePowerPropertyIoctl(a1, a2);
      case 48:
        return RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl(a1, a2);
      case 50:
        return RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl(a1, a2);
      case 52:
        return RaUnitStorageQueryDeviceTemperaturePropertyIoctl(a1, a2);
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1C0093A02 & 8) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v10, &EventNonReadWriteRequestComplete, &Guid, a2, Status);
    }
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
}
