/*
 * XREFs of ?RadiusX@?$consume_Windows_UI_Xaml_Shapes_IRectangle@UIRectangle@Shapes@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_Shapes_IRectangle<winrt::Windows::UI::Xaml::Shapes::IRectangle>::RadiusX(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 56LL))(*a1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
