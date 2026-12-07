/*
 * XREFs of ACPIRootIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDispatchForwardIrp
 *     ACPIEjectPnpLocationInterface
 *     ACPIInternalGetDeviceExtension
 *     AcpiIrqLibEjectArbiterInterface
 *     AcpiPccEjectInterface
 *     IrqTranslatorEjectInterface
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryInterface(ULONG_PTR BugCheckParameter3, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v5; // r15
  __int64 v6; // rcx
  unsigned __int8 MinorFunction; // r12
  unsigned int EaLength; // ebp
  GUID *SecurityContext; // rbx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int Status; // ebx
  GUID *v14; // rdx
  int v15; // eax
  char *IrpText; // rax
  const char *v17; // r8
  const char *v18; // r10
  char v19; // r11

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 1;
  ACPIInternalGetDeviceExtension(BugCheckParameter3);
  MinorFunction = CurrentStackLocation->MinorFunction;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  SecurityContext = (GUID *)CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( (SecurityContext == &GUID_ARBITER_INTERFACE_STANDARD
     || RtlCompareMemory(SecurityContext, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) == 16)
    && EaLength == 2 )
  {
    v10 = AcpiIrqLibEjectArbiterInterface(v6, (__int64)a2);
LABEL_4:
    a2->IoStatus.Status = v10;
    goto LABEL_5;
  }
  v14 = &GUID_TRANSLATOR_INTERFACE_STANDARD;
  if ( (SecurityContext == &GUID_TRANSLATOR_INTERFACE_STANDARD
     || RtlCompareMemory(SecurityContext, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16)
    && EaLength == 2 )
  {
    v10 = IrqTranslatorEjectInterface(*(_QWORD *)(RootDeviceExtension + 784), (__int64)v14, (__int64)a2);
    goto LABEL_4;
  }
  if ( SecurityContext == &GUID_PCC_INTERFACE_STANDARD
    || RtlCompareMemory(SecurityContext, &GUID_PCC_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    v15 = AcpiPccEjectInterface(BugCheckParameter3, (__int64)a2);
    a2->IoStatus.Status = v15;
    v11 = v15 + 0x80000000;
    if ( (int)v11 >= 0 && v15 != -1073741637 )
    {
      v5 = 0;
    }
  }
  else if ( SecurityContext == &GUID_PNP_LOCATION_INTERFACE
         || RtlCompareMemory(SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
  {
    v10 = ACPIEjectPnpLocationInterface(BugCheckParameter3, (__int64)a2);
    goto LABEL_4;
  }
LABEL_5:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v11, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
      (char)a2,
      IrpText,
      a2->IoStatus.Status,
      v19,
      v17,
      v18);
  }
  if ( v5 )
  {
    return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, a2);
  }
  else
  {
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  return Status;
}
