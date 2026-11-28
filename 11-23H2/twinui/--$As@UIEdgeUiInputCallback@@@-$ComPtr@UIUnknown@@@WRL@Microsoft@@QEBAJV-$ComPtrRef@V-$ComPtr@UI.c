/*
 * XREFs of ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x1801061BC (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18010633E (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180106444 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?CancelMouseDrag@CEdgeUiInput@@UEAAJXZ @ 0x18021ADA0 (-CancelMouseDrag@CEdgeUiInput@@UEAAJXZ.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x18021AE40 (-CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18021AEE0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x18021B2F0 (-HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x18021B978 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18021BA3C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021BE18 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18021BF54 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021C1FC (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C330 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18021C5E4 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, a2);
}
