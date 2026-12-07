/*
 * XREFs of ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_
 *     WPP_SF_l
 */

void __fastcall WlAccessibilitySessionSwitchToPostSwitch(CSession **a1, __int64 a2, __int64 a3)
{
  int started; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"atbroker.exe /SessionTransit", a3, 0);
  if ( started
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Du,
      (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
      started);
  }
}
