/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0012314
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00034A0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  int Status; // ecx
  __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rax

  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C002A8C0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        5,
        45,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)Irp);
    }
    *(_DWORD *)(v6 + 376) = 1;
    *(_QWORD *)(v6 + 368) = UsbDevice_CompleteEnable;
    *(_QWORD *)(v6 + 384) = Irp;
    *(_BYTE *)(v6 + 397) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v4 + 24),
           off_1C002AA88);
    StateMachineEngine_EventAdd((_QWORD *)(v7 + 288), 0xEBE30080);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        44,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)Irp,
        Status);
    }
    IofCompleteRequest(Irp, 0);
  }
}
