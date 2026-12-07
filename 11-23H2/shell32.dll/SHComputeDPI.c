/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 * Callers:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  int v8; // eax
  int v9; // ecx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    v8 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v9 = v8;
  }
  else
  {
    ComputeSystemDPI(&v11, &v10);
    v9 = v10;
    v8 = v11;
  }
  if ( a2 )
  {
    *a2 = v8;
  }
  if ( a3 )
  {
    *a3 = v9;
  }
}
