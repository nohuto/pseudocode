/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UISwitchItemInternal@@V?$ComPtr@UISwitchItemInternal@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIApplicationViewCollection@@PEAUITabController@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@PEAUITouchGestureSettings@@@Z
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UISwitchItemInternal@@V?$ComPtr@UISwitchItemInternal@@@WRL@Microsoft@@@details@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<ISwitchItemInternal,Microsoft::WRL::ComPtr<ISwitchItemInternal>>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  details::ObjectArrayAdapterImpl<ISwitchItemInternal,Microsoft::WRL::ComPtr<ISwitchItemInternal>>::Iterator::GetCurrentObject((unsigned int *)a1);
  return a1;
}
