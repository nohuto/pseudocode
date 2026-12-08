/*
 * XREFs of ACPIEjectPartitionUnitInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEjectPartitionUnitInterface(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _QWORD *QuadPart; // rcx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x38u
    || CurrentStackLocation->Parameters.QueryInterface.Version != 1
    || !_bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
  {
    return 3221225485LL;
  }
  QuadPart = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  *QuadPart = 65592LL;
  QuadPart[5] = 0LL;
  QuadPart[6] = 0LL;
  QuadPart[3] = PciConfigPinToLine;
  QuadPart[2] = PciConfigPinToLine;
  QuadPart[4] = ACPIGetUniqueId;
  QuadPart[1] = DeviceExtension;
  if ( (*(_DWORD *)(DeviceExtension + 8) & 0x4000LL) != 0 )
  {
    QuadPart[6] = ACPIModuleIsValidSpare;
    QuadPart[5] = ACPIModuleGetSpareProperties;
  }
  return 0LL;
}
