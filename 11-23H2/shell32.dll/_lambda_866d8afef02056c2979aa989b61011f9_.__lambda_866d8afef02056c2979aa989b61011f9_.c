/*
 * XREFs of _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z
 *     _ClearRecommendedBlockListAsync$_InitCoro$2_::_1_::dtor$1
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  }
  return result;
}
