/*
 * XREFs of ?BorderThickness@?$consume_Windows_UI_Xaml_Controls_IBorder@UIBorder@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUThickness@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_Controls_IBorder<winrt::Windows::UI::Xaml::Controls::IBorder>::BorderThickness(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 *v2; // rcx
  __int128 v3; // xmm1
  __int64 v4; // rax
  __int64 result; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v3 = a2[1];
  v4 = *v2;
  v6[0] = *a2;
  v6[1] = v3;
  result = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v4 + 72))(v2, v6);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
