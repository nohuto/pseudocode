/*
 * XREFs of ACPIDockIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryInterface(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 DeviceExtension; // rax
  GUID *SecurityContext; // rcx
  unsigned __int8 MinorFunction; // r13
  char v8; // di
  unsigned int Status; // esi
  __int64 v10; // rbx
  unsigned __int16 Size; // ax
  unsigned __int16 v13; // si
  __int64 v14; // rcx
  char *IrpText; // rax
  const char *v16; // r8
  const char *v17; // r10
  __int128 Src; // [rsp+68h] [rbp+7h] BYREF
  __int128 v20; // [rsp+78h] [rbp+17h] BYREF
  __int128 v21; // [rsp+88h] [rbp+27h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v8 = 0;
  Status = a2->IoStatus.Status;
  v10 = DeviceExtension;
  if ( SecurityContext == &GUID_DOCK_INTERFACE || RtlCompareMemory(SecurityContext, &GUID_DOCK_INTERFACE, 0x10uLL) == 16 )
  {
    Size = CurrentStackLocation->Parameters.QueryInterface.Size;
    v13 = 48;
    Src = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( Size <= 0x30u )
    {
      v13 = Size;
    }
    LOWORD(Src) = v13;
    WORD1(Src) = 1;
    *((_QWORD *)&Src + 1) = a1;
    AcpiGetDriverProxyEndpoint(&v20, (__int64)ACPIDockIntfReference);
    AcpiGetDriverProxyEndpoint((_QWORD *)&v20 + 1, (__int64)ACPIDockIntfDereference);
    AcpiGetDriverProxyEndpoint(&v21, (__int64)ACPIDockIntfSetMode);
    AcpiGetDriverProxyEndpoint((_QWORD *)&v21 + 1, (__int64)ACPIDockIntfUpdateDeparture);
    ((void (__fastcall *)(_QWORD))v20)(*((_QWORD *)&Src + 1));
    memmove(CurrentStackLocation->Parameters.SetFile.FileObject, &Src, v13);
    Status = 0;
    a2->IoStatus.Status = 0;
  }
  IofCompleteRequest(a2, 0);
  if ( v10 )
  {
    v8 = v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v14, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x17u,
      (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v8,
      v16,
      v17);
  }
  return Status;
}
