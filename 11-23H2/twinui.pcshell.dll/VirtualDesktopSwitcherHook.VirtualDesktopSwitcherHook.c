/*
 * XREFs of ??0VirtualDesktopSwitcherHook@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@@Z
 * Callers:
 *     ?RegisterKeyboardHook@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHook(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  std::_Ref_count_base *v6; // rax
  std::_Ref_count_base *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HHOOK v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h]

  if ( VirtualDesktopSwitcherHook::s_vdsHookData )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      906LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      a4);
  }
  v10 = SetWindowsHookExW(13, VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHostHookProc, (HINSTANCE)&_ImageBase, 0);
  v11 = operator new(32LL);
  v6 = (std::_Ref_count_base *)std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::_Ref_count_obj2<VirtualDesktopSwitcherHookData>(
                                 (__int64)v11,
                                 a2,
                                 (__int64 *)&v10);
  VirtualDesktopSwitcherHook::s_vdsHookData = (__int64)v6 + 16;
  v7 = qword_18098F2A0;
  qword_18098F2A0 = v6;
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(a2);
  return a1;
}
