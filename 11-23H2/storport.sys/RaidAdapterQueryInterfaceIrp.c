/*
 * XREFs of RaidAdapterQueryInterfaceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     PortQueryInterfaceFdoInfo
 *     PortQueryInterfaceFdoQdr
 *     RaForwardIrp
 *     RaidAdapterQueryCoolingInterface
 *     RaidCompleteRequestEx
 */

NTSTATUS __fastcall RaidAdapterQueryInterfaceIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  GUID *InterfaceType; // rcx
  GUID *v6; // rcx
  GUID *v7; // rcx
  signed int InterfaceFdoInfo; // eax
  __int64 v9; // rcx
  int Status; // [rsp+20h] [rbp-48h]
  GUID Guid; // [rsp+30h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  InterfaceType = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( InterfaceType == &GUID_STORAGE_QUERY_FDO_INFO
    || RtlCompareMemory(InterfaceType, &GUID_STORAGE_QUERY_FDO_INFO, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoInfo((__int64)InterfaceType, (__int64)a2, *(_QWORD *)(a1 + 32));
LABEL_14:
    a2->IoStatus.Status = InterfaceFdoInfo;
    if ( InterfaceFdoInfo >= 0 )
    {
      goto LABEL_8;
    }
    return RaidCompleteRequestEx(a2, 0, InterfaceFdoInfo);
  }
  v6 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( v6 == &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS
    || RtlCompareMemory(v6, &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoQdr((__int64)v6, (__int64)a2, *(int **)(a1 + 4312));
    goto LABEL_14;
  }
  v7 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( v7 == &GUID_THERMAL_COOLING_INTERFACE || RtlCompareMemory(v7, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = RaidAdapterQueryCoolingInterface(a1, (__int64)a2);
    if ( InterfaceFdoInfo >= 0 )
    {
      return RaidCompleteRequestEx(a2, 0, InterfaceFdoInfo);
    }
  }
LABEL_8:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1C0093A02 & 0x20) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v9, &EventPnpRequestComplete, &Guid, a2, Status);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}
