/*
 * XREFs of ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_4b0775d64c2392808fe7dff402e255dc_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EffectiveSetting@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall TouchKeyboardExperienceManager::UpdateInvocationMethodShellPreference(
        TouchKeyboardExperienceManager *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rbx
  signed int v4; // eax
  int v5; // ebx
  char v6; // al
  winrt::impl *hstring_on_heap; // rbx
  KeyboardHosting::TabTipAdapter *v8; // rdi
  int v9; // eax
  char v10[8]; // [rsp+30h] [rbp-48h] BYREF
  winrt::impl *v11; // [rsp+38h] [rbp-40h] BYREF
  winrt::impl *v12; // [rsp+40h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  HSTRING v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 277);
  v3 = (__int64 *)((char *)this + 2192);
  v10[0] = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 274) + 56LL))(*((_QWORD *)this + 274), v10);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  v5 = winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::EffectiveSetting(v3);
  v6 = KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(*((KeyboardHosting::TabTipAdapter **)this
                                                                                + 73));
  KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(v2, &v11, v6, v5, v10[0]);
  if ( v12 )
  {
    hstring_on_heap = winrt::impl::create_hstring_on_heap(v11, (winrt::impl *)(unsigned int)v12);
    v11 = hstring_on_heap;
    v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"InvocationMethod", 0x11u, 0x10u);
    v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, v14, (HSTRING)hstring_on_heap);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6370LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
  }
}
