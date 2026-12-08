/*
 * XREFs of ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnSlideToShutDown(CSession **a1, int a2, __int64 a3)
{
  int started; // eax
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx

  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"SlideToShutDown.exe", a3, a2);
  v4 = started;
  if ( !started )
  {
    goto LABEL_6;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return v4;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x5Eu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x40000) != 0 && v5->Level >= 4u )
  {
    WPP_SF_l(v5->Logger, 0x5Fu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v4);
  }
  return v4;
}
