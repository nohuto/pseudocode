/*
 * XREFs of ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RecoverRemoteSessions@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SubscribeToLogon@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9

  if ( !*((_DWORD *)this + 30) )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRegistrationData(this);
  }
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRemoteSessions(this);
  if ( *((_DWORD *)this + 30) == 1 )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToLogon(
      (wil::details **)this,
      v2,
      v3,
      v4);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
         v2,
         v3,
         v4) )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::HandlePhysicalDeviceAccess(
      (wil::details **)this,
      v5,
      v6,
      v7);
  }
}
