/*
 * XREFs of PciBusEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     PciConfigPinToLine
 */

__int64 __fastcall PciBusEjectInterface(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _LARGE_INTEGER ByteOffset; // rdx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x40u )
  {
    return 3221225485LL;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Version > 2u )
  {
    return 3221225659LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  *(_QWORD *)(ByteOffset.QuadPart + 16) = PciConfigPinToLine;
  *(_QWORD *)(ByteOffset.QuadPart + 24) = PciConfigPinToLine;
  *(_QWORD *)(ByteOffset.QuadPart + 32) = AcpiWrapperReadConfig;
  *(_QWORD *)(ByteOffset.QuadPart + 40) = AcpiWrapperWriteConfig;
  *(_QWORD *)(ByteOffset.QuadPart + 48) = PciConfigPinToLine;
  *(_QWORD *)(ByteOffset.QuadPart + 56) = PciConfigPinToLine;
  *(_DWORD *)ByteOffset.QuadPart = 131136;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = DeviceExtension;
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x48u )
  {
    *(_WORD *)ByteOffset.QuadPart = 72;
    *(_QWORD *)(ByteOffset.QuadPart + 64) = PciGetRootBusCapability;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x50u )
  {
    if ( (*(_DWORD *)(*((_QWORD *)AcpiInformation + 1) + 112LL) & 0x4000) != 0 )
    {
      *(_WORD *)ByteOffset.QuadPart = 88;
      *(_QWORD *)(ByteOffset.QuadPart + 72) = PciExpressWakeControl;
    }
    else
    {
      *(_QWORD *)(ByteOffset.QuadPart + 72) = 0LL;
    }
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x58u )
  {
    *(_QWORD *)(ByteOffset.QuadPart + 80) = PciConfigPinToLine;
  }
  PciConfigPinToLine(DeviceExtension);
  return 0LL;
}
