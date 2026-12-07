/*
 * XREFs of ?CreateInstanceWithColor@?$consume_Windows_UI_Xaml_Media_ISolidColorBrushFactory@UISolidColorBrushFactory@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUColor@UI@Windows@3@@Z
 * Callers:
 *     ??$call@AEAV_lambda_f6412da80843da22cf270b1b12cf80a7_@@@?$factory_cache_entry@USolidColorBrush@Media@Xaml@UI@Windows@winrt@@UISolidColorBrushFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f6412da80843da22cf270b1b12cf80a7_@@@Z
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Xaml_Media_ISolidColorBrushFactory<winrt::Windows::UI::Xaml::Media::ISolidColorBrushFactory>::CreateInstanceWithColor(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  *a2 = v7;
  return a2;
}
