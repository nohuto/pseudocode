/*
 * XREFs of ?TaskGroupItemCount@CachedDataSource@@QEBAHXZ
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ?CountTaskGroupSwitchItemsInDataSource@@YAHAEBUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@AEBUISwitchItemDataSource@Multitasking@ComposableShell@456@@Z
 *     ?DataSource@CachedDataSource@@QEBA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CachedDataSource::TaskGroupItemCount(CachedDataSource *this)
{
  winrt::Windows::Foundation::IUnknown *v2; // rax
  __int64 v3; // r8
  int *v4; // r9
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = CachedDataSource::DataSource((__int64)this, (winrt::Windows::Foundation::IUnknown *)&v7);
  v5 = CountTaskGroupSwitchItemsInDataSource((CachedDataSource *)((char *)this + 48), v2, v3, v4);
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  }
  return v5;
}
