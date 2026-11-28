/*
 * XREFs of _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_ @ 0x18014BC04
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800BFF00 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     _ClearRecommendedBlockListAsync$_InitCoro$2_::_1_::dtor$1 @ 0x18014BE2D (_ClearRecommendedBlockListAsync$_InitCoro$2_--_1_--dtor$1.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x18014BE50 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x180601460 (-OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Wi.c)
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z @ 0x1806015E0 (-OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  return result;
}
