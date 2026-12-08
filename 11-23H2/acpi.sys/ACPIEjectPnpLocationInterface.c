/*
 * XREFs of ACPIEjectPnpLocationInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterIrpQueryPnpLocationInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEjectPnpLocationInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 DeviceExtension; // rbp
  unsigned int v5; // ebx
  _LARGE_INTEGER ByteOffset; // rdi
  char *Pool2; // rax
  char *v8; // rcx
  void (*v9)(void); // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x28u
    && CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'FpcA');
    v5 = 0;
    v8 = Pool2;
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
      *(_OWORD *)ByteOffset.QuadPart = PnpLocationInterface;
      *(_OWORD *)(ByteOffset.QuadPart + 16) = *(_OWORD *)&off_1C0060FE0;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = ACPIGetPnpLocationString;
      v9 = *(void (**)(void))(ByteOffset.QuadPart + 16);
      *(_QWORD *)(ByteOffset.QuadPart + 8) = v8;
      v9();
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
