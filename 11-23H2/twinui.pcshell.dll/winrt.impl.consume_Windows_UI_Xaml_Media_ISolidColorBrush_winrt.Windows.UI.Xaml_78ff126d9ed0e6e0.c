/*
 * XREFs of ?Color@?$consume_Windows_UI_Xaml_Media_ISolidColorBrush@UISolidColorBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU0UI@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_Media_ISolidColorBrush<winrt::Windows::UI::Xaml::Media::ISolidColorBrush>::Color(
        _QWORD *a1,
        unsigned int *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
