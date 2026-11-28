/*
 * XREFs of Endpoint_ResetCompleteFromHcd @ 0x1C0003614
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00034A0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // rbx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 24),
         off_1C002AA88);
  *(_QWORD *)(v4 + 712) = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      5,
      36,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      a1);
  }
  return StateMachineEngine_EventAdd(v4 + 288, 3957522577LL);
}
