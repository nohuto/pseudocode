/*
 * XREFs of AcpiSdevIdentifierInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryInterface
 * Callees:
 *     AcpiCheckSecureDevice
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiSdevIdentifierInterface(ULONG_PTR a1, _IO_STACK_LOCATION *a2)
{
  _LARGE_INTEGER ByteOffset; // rbx
  unsigned int v4; // r8d
  __int64 DeviceExtension; // rax
  __int64 v6; // rdx

  ByteOffset = a2->Parameters.Read.ByteOffset;
  if ( a2->Parameters.QueryInterface.Size >= 0x28u )
  {
    if ( a2->Parameters.QueryInterface.Version
      && (DeviceExtension = ACPIInternalGetDeviceExtension(a1), AcpiCheckSecureDevice(DeviceExtension)) )
    {
      *(_WORD *)ByteOffset.QuadPart = 40;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = *(_QWORD *)(a1 + 64);
      AcpiGetDriverProxyEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiInterfaceDereference);
      AcpiGetDriverProxyEndpoint((_QWORD *)(ByteOffset.QuadPart + 24), v6);
      AcpiGetDriverProxyEndpoint(
        (_QWORD *)(ByteOffset.QuadPart + 32),
        (__int64)AcpiSdevIdentifierInterface_GetIdentifier);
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
