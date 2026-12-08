/*
 * XREFs of ?RuntimeClassInitialize@TaskViewFrame@@QEAAJW4ALL_UP_VIEW_FLAGS@@PEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@PE$AAUIXamlMultitaskingViewController@@PE$AAUIXamlSwitcherWindowInteractionEvents@@PEAUIApplicationViewCollection@@UTaskGroupDataSourceAdapter@TaskGroups@789winrt@@PEAUIRemoteSessionWindowManager@789ABI@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VTaskViewFrame@@V1@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@AEAPEAU3@AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@789winrt@@AEAPEAUIRemoteSessionWindowManager@789ABI@@@Details@WRL@Microsoft@@YAJPEAPEAVTaskViewFrame@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@2AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopDataSource@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopController@8ComposableShell@Internal@Windows@winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@9Internal@Windows@winrt@@AEAPEAUIRemoteSessionWindowManager@9Internal@Windows@ABI@@@Z
 * Callees:
 *     ??$make@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAIAEBURect@Foundation@67@@winrt@@YA?A_PAEAIAEBURect@Foundation@Windows@0@@Z
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@ABI@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@ABI@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??4?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationViewCollection@@@Z
 *     ??4?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitor@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?CreateFilteredItemCollection@TaskViewFrame@@AEAAXAEBUSwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?GetWorkArea@@YA?AVRect@Foundation@Windows@@PEAUIImmersiveMonitor@@@Z
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateWorkAreaAsync@TaskViewFrame@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskViewFrame::RuntimeClassInitialize(
        TaskViewFrame *this,
        int a2,
        __int64 *a3,
        __int64 a4,
        winrt::Windows::Foundation::IUnknown *a5,
        struct winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView *a6,
        winrt::Windows::Foundation::IUnknown *a7,
        winrt::Windows::Foundation::IUnknown *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        winrt::Windows::Foundation::IUnknown *a12,
        __int64 a13)
{
  winrt::Windows::Foundation::IUnknown *updated; // rax
  DWORD v17; // edx
  int v18; // r8d
  __int64 v19; // rbx
  _QWORD v21[3]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF

  v22 = a11;
  v21[2] = a12;
  *((_DWORD *)this + 16) = a2;
  winrt::Windows::Foundation::IUnknown::operator=((TaskViewFrame *)((char *)this + 80), a5);
  wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>::operator=((__int64 *)this + 2, (struct IUnknown *)a3);
  wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>::operator=((__int64 *)this + 3, (struct IUnknown *)a4);
  *((_OWORD *)this + 3) = *(_OWORD *)GetWorkArea((float *)v21, a3);
  updated = TaskViewFrame::UpdateWorkAreaAsync((__int64)this, (winrt::Windows::Foundation::IUnknown *)v21, (__int64)a3);
  wil::details::WaitForCompletion<ABI::Windows::Foundation::IAsyncAction *>(
    *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))updated,
    v17,
    v18);
  if ( v21[0] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v21);
  }
  winrt::Windows::Foundation::IUnknown::operator=((TaskViewFrame *)((char *)this + 96), a7);
  winrt::Windows::Foundation::IUnknown::operator=((TaskViewFrame *)((char *)this + 104), a8);
  __abi_winrt_ptr_assign((_QWORD *)this + 17, a9);
  __abi_winrt_ptr_assign((_QWORD *)this + 16, a10);
  wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator=((__int64 *)this + 4, v22);
  winrt::Windows::Foundation::IUnknown::operator=((TaskViewFrame *)((char *)this + 168), a12);
  LODWORD(v22) = 5;
  winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,unsigned int &,winrt::Windows::Foundation::Rect const &>(
    v21,
    (int *)&v22,
    (TaskViewFrame *)((char *)this + 48));
  winrt::Windows::Foundation::IUnknown::operator=(
    (TaskViewFrame *)((char *)this + 72),
    (winrt::Windows::Foundation::IUnknown *)v21);
  if ( v21[0] )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v21);
  }
  v19 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = a13;
  if ( a13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a13 + 8LL))(a13);
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  TaskViewFrame::CreateFilteredItemCollection(this, a6);
  TaskViewFrame::CreateTaskViewTimelineControl(this);
  TaskViewFrame::RegisterForEvents(this);
  if ( *(_QWORD *)a12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a12);
  }
  return 0LL;
}
