/*
 * XREFs of ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnReconnect(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int started; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  started = WlAccessibilitypCreateSATKey(0, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0x20019u, &hKey);
  v6 = started;
  if ( !started )
  {
    started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)L"atbroker.exe", v5, a2);
    v6 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 103;
LABEL_7:
        WPP_SF_l(v7->Logger, v8, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_14:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_15;
      }
      goto LABEL_15;
    }
LABEL_13:
    v6 = 0;
    goto LABEL_14;
  }
  if ( started == 2 )
  {
    goto LABEL_13;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v8 = 104;
    goto LABEL_7;
  }
LABEL_15:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x40000) != 0 && v7->Level >= 4u )
  {
    WPP_SF_l(v7->Logger, 0x69u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v6);
  }
  return v6;
}
