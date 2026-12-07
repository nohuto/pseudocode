/*
 * XREFs of HUBPDO_WakeNotificationIoctlComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBPDO_CompleteWaitWake
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBPDO_WakeNotificationIoctlComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  _KEVENT *v7; // rax
  _UNKNOWN **v8; // rax
  char v10[4]; // [rsp+28h] [rbp-10h]

  v4 = *(_DWORD *)(a3 + 8);
  HUBPDO_CompleteWaitWake(a4);
  v7 = (_KEVENT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_1C006A310);
  KeSetEvent(v7 + 1, 0, 0);
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v4;
    LODWORD(v8) = WPP_RECORDER_SF_d(
                    *(PVOID *)(*(_QWORD *)(a4 + 8) + 1432LL),
                    4u,
                    5u,
                    0x95u,
                    &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
                    *(_DWORD *)v10);
  }
  return (int)v8;
}
