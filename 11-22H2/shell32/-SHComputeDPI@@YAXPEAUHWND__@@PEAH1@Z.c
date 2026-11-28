/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B3F90
 * Callers:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18001465C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180014BF8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18001560C (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800156A0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18004C0FC (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B35E8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B45C8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800D5930 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800DF3C4 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801A7390 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x1801A78AC (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1801B9AF6 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1801DC7EE (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1804C7CFC (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1804DF494 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800B74EC (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
    *a2 = v8;
  if ( a3 )
    *a3 = v9;
}
