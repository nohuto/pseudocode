/*
 * XREFs of ??$__abi_winrt_ptrto_delegate_dtor@VItemCloseInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemCloseInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callers:
 *     _GuidedSnapAssistViewController::[XamlBaseViewController]::RegisterForEvents_::_1_::dtor$4
 *     _TaskViewFrame::RegisterForEvents_::_1_::dtor$9
 *     _XamlAltTabViewController::[XamlBaseViewController]::RegisterForEvents_::_1_::dtor$11
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemCloseInvokedEventHandler>(
        __int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
