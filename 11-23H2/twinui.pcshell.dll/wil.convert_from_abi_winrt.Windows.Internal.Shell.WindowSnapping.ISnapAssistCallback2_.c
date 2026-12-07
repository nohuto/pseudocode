/*
 * XREFs of ??$convert_from_abi@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 * Callers:
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 *     __lambda_017e4516d3db66192a06ba57bc482270_::operator()_::_1_::catch$19
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *))
{
  signed int v3; // eax

  *a1 = 0LL;
  v3 = (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>, a1);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return a1;
}
