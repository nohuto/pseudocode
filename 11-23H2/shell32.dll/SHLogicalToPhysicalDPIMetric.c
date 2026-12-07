/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  unsigned int v8; // ebx
  int SystemMetrics; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    v8 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
  }
  else
  {
    ComputeSystemDPI(&v10, &v11);
    v8 = v10;
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
  {
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetSystemMetricsForDpi)(a2, v8);
  }
  else
  {
    SystemMetrics = GetSystemMetrics(a2);
  }
  *a3 = SystemMetrics;
}
