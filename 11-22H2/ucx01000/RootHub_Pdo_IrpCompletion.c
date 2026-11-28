/*
 * XREFs of RootHub_Pdo_IrpCompletion @ 0x1C0015AE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C0013160 (WPP_RECORDER_SF_Lq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_IrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, PVOID Context)
{
  $13AC9A134F7FB33F3FDB79B56B83AA4F *v3; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v7; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // r8
  int AccessState_low; // edx

  v3 = &Irp->Tail.Overlay.64;
  if ( Irp->PendingReturned )
    v3->CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = v3->CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, (_DWORD)Context, 58);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4788235 && Irp->IoStatus.Status >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           Context,
           off_1C002A8E8);
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    AccessState_low = LOWORD(SecurityContext->AccessState);
    LODWORD(SecurityContext->SecurityQos) = 24;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 208LL) = AccessState_low;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 212LL) = WORD1(SecurityContext->AccessState);
  }
  return 0LL;
}
