/*
 * XREFs of ?InitializeTimer@?$consume_Windows_Internal_Shell_IFocusSessionThemeManager@UIFocusSessionThemeManager@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_Shell_IFocusSessionThemeManager<winrt::Windows::Internal::Shell::IFocusSessionThemeManager>::InitializeTimer(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 72LL))(*a1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
