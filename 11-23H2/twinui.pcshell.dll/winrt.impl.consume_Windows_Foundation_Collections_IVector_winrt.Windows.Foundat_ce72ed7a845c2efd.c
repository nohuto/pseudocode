/*
 * XREFs of ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@45@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::Xaml::UIElement>,winrt::Windows::UI::Xaml::UIElement>::Append(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 104LL))(*a1, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
