/*
 * XREFs of HandlePdoQueryInterface @ 0x1C00248C0
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004DC0 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C00068B0 (UsbcForwardIrp.c)
 */

__int64 __fastcall HandlePdoQueryInterface(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _LARGE_INTEGER ByteOffset; // rax
  unsigned int Status; // ebx
  __int64 v8; // rcx
  _LARGE_INTEGER v9; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( RtlCompareMemory(
         CurrentStackLocation->Parameters.Create.SecurityContext,
         &GUID_D3COLD_SUPPORT_INTERFACE,
         0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(
           CurrentStackLocation->Parameters.Create.SecurityContext,
           &GUID_PNP_LOCATION_INTERFACE,
           0x10uLL) != 16 )
      return (unsigned int)UsbcForwardIrp(*(_QWORD *)(a1 + 232), *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL), a2);
    if ( CurrentStackLocation->Parameters.QueryInterface.Size >= 0x28u
      && CurrentStackLocation->Parameters.QueryInterface.Version )
    {
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      Status = 0;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = PnpLocationInterfaceDereference;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = PnpLocationInterfaceDereference;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = PnpLocationInterfaceGetLocationStrings;
      *(_DWORD *)ByteOffset.QuadPart = 65576;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
LABEL_6:
      UsbcCompleteIrp(*(_QWORD *)(a1 + 232), Status, a2);
      return Status;
    }
LABEL_8:
    Status = a2->IoStatus.Status;
    goto LABEL_6;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size != 72
    || CurrentStackLocation->Parameters.QueryInterface.Version != 1 )
  {
    goto LABEL_8;
  }
  v8 = *(_QWORD *)(a1 + 232);
  if ( *(_BYTE *)(v8 + 441) )
  {
    v9 = CurrentStackLocation->Parameters.Read.ByteOffset;
    Status = 0;
    *(_QWORD *)(v9.QuadPart + 32) = D3ColdSupportInterfaceFunctionSetD3ColdSupport;
    *(_QWORD *)(v9.QuadPart + 40) = D3ColdSupportInterfaceFunctionGetIdleWakeInfo;
    *(_QWORD *)(v9.QuadPart + 24) = D3ColdSupportFunctionInterfaceDereference;
    *(_QWORD *)(v9.QuadPart + 16) = D3ColdSupportFunctionInterfaceReference;
    *(_QWORD *)(v9.QuadPart + 48) = D3ColdSupportInterfaceFunctionGetD3ColdCapability;
    *(_QWORD *)(v9.QuadPart + 56) = D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport;
    *(_QWORD *)(v9.QuadPart + 64) = D3ColdSupportInterfaceFunctionGetLastTransitionStatus;
    *(_DWORD *)v9.QuadPart = 65608;
    *(_QWORD *)(v9.QuadPart + 8) = a1;
    v8 = *(_QWORD *)(a1 + 232);
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  UsbcCompleteIrp(v8, Status, a2);
  return Status;
}
