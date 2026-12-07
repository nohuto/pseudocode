/*
 * XREFs of ?NumberOfTaskGroupItems@TaskViewFrame@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ?CountTaskGroupSwitchItemsInDataSource@@YAHAEBUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@AEBUISwitchItemDataSource@Multitasking@ComposableShell@456@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewFrame::NumberOfTaskGroupItems(TaskViewFrame *this)
{
  __int64 v2; // r8
  int *v3; // r9
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  winrt::impl::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v6,
    *((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 11));
  v4 = CountTaskGroupSwitchItemsInDataSource(
         (TaskViewFrame *)((char *)this + 168),
         (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *)&v6,
         v2,
         v3);
  if ( v6 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  }
  return v4;
}
