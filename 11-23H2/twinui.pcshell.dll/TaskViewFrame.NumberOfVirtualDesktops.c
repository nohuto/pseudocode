/*
 * XREFs of ?NumberOfVirtualDesktops@TaskViewFrame@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@VirtualDesktopElements@__IVirtualDesktopBarElementViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUIBindableObservableVector@Interop@Xaml@UI@Windows@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskViewFrame::NumberOfVirtualDesktops(TaskViewFrame *this)
{
  __int64 v1; // rcx
  __int64 (__fastcall ***v2)(_QWORD, __int64, __int64 *); // rbx
  __int64 v3; // rdi
  unsigned int v4; // esi

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopElements::get(v1);
  v3 = __abi_winrt_cast_to(0, v2, (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v4 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v3) - 1;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v2 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v2)[2])(v2);
  }
  return v4;
}
