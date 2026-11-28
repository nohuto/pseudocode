/*
 * XREFs of _lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_ @ 0x180133234
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x180051BE4 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x18056CD50 (-OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Wi.c)
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z @ 0x18056CED0 (-OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
  return result;
}
