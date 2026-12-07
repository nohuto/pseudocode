/*
 * XREFs of ?NumberOfItems@TaskViewFrame@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?get@ListViewModel@__ITaskViewTimelineViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVSwitchItemListViewModel@3456@XZ
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@SwitchItemElements@__ISwitchItemListViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUIBindableObservableVector@Interop@Xaml@UI@Windows@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TaskViewFrame::NumberOfItems(TaskViewFrame *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64, __int64 *); // rdi
  __int64 v4; // rsi
  unsigned int v5; // ebp

  v1 = *((_QWORD *)this + 19);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewTimelineViewModelPublicNonVirtuals::ListViewModel::get(v1);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelPublicNonVirtuals::SwitchItemElements::get(v2);
  v4 = __abi_winrt_cast_to(0, v3, (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v5 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v4);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v3)[2])(v3);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v5;
}
