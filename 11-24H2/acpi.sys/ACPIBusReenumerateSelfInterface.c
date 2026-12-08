/*
 * XREFs of ACPIBusReenumerateSelfInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInitReferenceDeviceExtension
 */

__int64 __fastcall ACPIBusReenumerateSelfInterface(__int64 a1, _IO_STACK_LOCATION *a2)
{
  unsigned int v2; // r8d
  __int128 v3; // xmm1
  __int64 v4; // r10
  __int64 (__fastcall *v5)(); // xmm0_8
  __int64 v6; // r9
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall *v9[3])(); // [rsp+40h] [rbp-18h] BYREF

  if ( a2->Parameters.QueryInterface.Size >= 0x28u )
  {
    if ( a2->Parameters.QueryInterface.Version )
    {
      if ( ACPIInitReferenceDeviceExtension(a1) )
      {
        v9[0] = (__int64 (__fastcall *)())ACPIBusReenumerateSelf;
        v8 = *(_OWORD *)off_1400743E8;
        AcpiGetDriverProxyEndpoint(&v8, (__int64)ACPIInterfaceReferenceDeviceExtension);
        AcpiGetDriverProxyEndpoint((_QWORD *)&v8 + 1, (__int64)ACPIInterfaceDereferenceDeviceExtension);
        AcpiGetDriverProxyEndpoint(v9, (__int64)ACPIBusReenumerateSelf);
        v3 = v8;
        *(_OWORD *)v4 = ReenumerateSelfInterface;
        v5 = v9[0];
        *(_OWORD *)(v4 + 16) = v3;
        *(_QWORD *)(v4 + 32) = v5;
        *(_QWORD *)(v4 + 8) = v6;
      }
      else
      {
        return (unsigned int)-1073741595;
      }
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
  return v2;
}
