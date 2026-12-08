/*
 * XREFs of ACPIEjectPnpLocationInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEjectPnpLocationInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 DeviceExtension; // rbp
  unsigned int v5; // ebx
  _LARGE_INTEGER ByteOffset; // rdi
  char *Pool2; // rax
  __int128 v9; // xmm1
  __int64 (__fastcall *v10)(); // xmm0_8
  void (__fastcall *v11)(__int64); // rax
  __int64 v12; // r8
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall *v14[3])(); // [rsp+40h] [rbp-18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x28u
    && CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'FpcA');
    v5 = 0;
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = DeviceExtension;
      *((_DWORD *)Pool2 + 12) = 0;
      if ( a2->IoStatus.Status )
      {
        *(_OWORD *)(Pool2 + 8) = 0LL;
        *(_OWORD *)(Pool2 + 24) = 0LL;
        *((_QWORD *)Pool2 + 5) = 0LL;
      }
      else
      {
        *(_OWORD *)(Pool2 + 8) = *(_OWORD *)ByteOffset.QuadPart;
        *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(ByteOffset.QuadPart + 16);
        *((_QWORD *)Pool2 + 5) = *(_QWORD *)(ByteOffset.QuadPart + 32);
      }
      v14[0] = (__int64 (__fastcall *)())ACPIGetPnpLocationString;
      v13 = *(_OWORD *)&off_140074028;
      AcpiGetDriverProxyEndpoint(v14, (__int64)ACPIGetPnpLocationString);
      AcpiGetDriverProxyEndpoint(&v13, (__int64)ACPIReferencePnpLocationInterface);
      AcpiGetDriverProxyEndpoint((_QWORD *)&v13 + 1, (__int64)ACPIDereferencePnpLocationInterface);
      v9 = v13;
      *(_OWORD *)ByteOffset.QuadPart = PnpLocationInterface;
      v10 = v14[0];
      *(_OWORD *)(ByteOffset.QuadPart + 16) = v9;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = v10;
      v11 = *(void (__fastcall **)(__int64))(ByteOffset.QuadPart + 16);
      *(_QWORD *)(ByteOffset.QuadPart + 8) = v12;
      v11(v12);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
