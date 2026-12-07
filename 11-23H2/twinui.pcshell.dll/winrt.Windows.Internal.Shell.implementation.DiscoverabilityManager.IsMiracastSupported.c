/*
 * XREFs of ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverability_Bugfix@@@details@wil@@QEAA_NXZ
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     QueryMiracastDisplayDeviceSupport
 *     winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  bool IsMiracastSupportedByWlanStack; // bl
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v6; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  IsMiracastSupportedByWlanStack = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( dword_180990204 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180990204);
      if ( dword_180990204 == -1 )
      {
        if ( winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(v6) )
        {
          IsMiracastSupportedByWlanStack = winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack();
        }
        byte_18098D8F1 = IsMiracastSupportedByWlanStack;
        Init_thread_footer(&dword_180990204);
      }
    }
    return byte_18098D8F1;
  }
  else
  {
    if ( QueryMiracastDisplayDeviceSupport((__int64)v7) >= 0 )
    {
      return winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack();
    }
    return IsMiracastSupportedByWlanStack;
  }
}
