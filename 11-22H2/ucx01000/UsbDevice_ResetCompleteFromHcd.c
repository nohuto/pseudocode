/*
 * XREFs of UsbDevice_ResetCompleteFromHcd @ 0x1C00022F0
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00034A0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // edx
  __int64 v5; // rsi
  __int64 v6; // rax

  v2 = a2;
  if ( *(int *)(a1 + 48) < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      46,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a1,
      *(_DWORD *)(a1 + 48));
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v2 + 16),
         off_1C002A8C0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      5,
      47,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a1);
  }
  *(_DWORD *)(v5 + 376) = 1;
  *(_QWORD *)(v5 + 368) = UsbDevice_CompleteResetIrp;
  *(_QWORD *)(v5 + 384) = a1;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v2 + 24),
         off_1C002AA88);
  return StateMachineEngine_EventAdd(v6 + 288, 3957522816LL);
}
