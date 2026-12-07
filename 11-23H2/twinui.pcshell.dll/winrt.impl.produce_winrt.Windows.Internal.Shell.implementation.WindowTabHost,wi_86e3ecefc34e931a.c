/*
 * XREFs of ?GetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?GetTabTearOutSupportedIfWindowExists@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::GetTabTearOutSupportedForWindow(
        unsigned __int64 a1,
        __int64 a2,
        char *a3,
        int *a4)
{
  RTL_SRWLOCK *v6; // rbx
  char IsEnabled; // cl
  char TabTearOutSupportedIfWindowExists; // al
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = (RTL_SRWLOCK *)((a1 - 32) & ((unsigned __int128)-(__int128)a1 >> 64));
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
                  a2,
                  (__int64)a3,
                  a4);
    TabTearOutSupportedIfWindowExists = 0;
    if ( IsEnabled )
    {
      TabTearOutSupportedIfWindowExists = winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabTearOutSupportedIfWindowExists(
                                            v6,
                                            a2);
    }
    *a3 = TabTearOutSupportedIfWindowExists;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
