/*
 * XREFs of HUBUCX_EvtResetActionCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall HUBUCX_EvtResetActionCompletion(__int64 a1, int a2)
{
  __int64 v4; // rax
  char v6[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 16));
    *(_DWORD *)v6 = a2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      4u,
      2u,
      0xAu,
      &WPP_e357673766b030573709eddce5304229_Traceguids,
      v4,
      *(_DWORD *)v6);
  }
  return HUBSM_AddEvent(a1 + 504, 4028);
}
