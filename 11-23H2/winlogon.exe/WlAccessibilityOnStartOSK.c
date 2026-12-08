/*
 * XREFs of ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnStartOSK(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  int started; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v4 )
  {
    goto LABEL_8;
  }
  started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)L"osk.exe -s", v5, a2);
  v4 = started;
  if ( !started )
  {
    v4 = 0;
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x51u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_8:
    v7 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x40000) != 0 && v7->Level >= 4u )
  {
    WPP_SF_l(v7->Logger, 0x52u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v4);
  }
  return v4;
}
