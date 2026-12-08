/*
 * XREFs of AcpiSdevIdentifierInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryInterface
 * Callees:
 *     AcpiCheckSecureDevice
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiSdevIdentifierInterface(PDEVICE_OBJECT a1, _IO_STACK_LOCATION *a2)
{
  _LARGE_INTEGER ByteOffset; // rbx
  unsigned int v4; // edx
  __int64 v5; // rax
  bool v6; // al
  void *DeviceExtension; // rcx

  ByteOffset = a2->Parameters.Read.ByteOffset;
  if ( a2->Parameters.QueryInterface.Size >= 0x28u )
  {
    if ( a2->Parameters.QueryInterface.Version
      && (v5 = ACPIInternalGetDeviceExtension((ULONG_PTR)a1), v6 = AcpiCheckSecureDevice(v5), v4 = 0, v6) )
    {
      *(_WORD *)ByteOffset.QuadPart = 40;
      DeviceExtension = a1->DeviceExtension;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = PciConfigPinToLine;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = PciConfigPinToLine;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = AcpiSdevIdentifierInterface_GetIdentifier;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = DeviceExtension;
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v4;
}
