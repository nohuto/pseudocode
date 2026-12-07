/*
 * XREFs of ??_GCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECloudPCComponent@implementation@Shell@Internal@Windows@winrt@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

wil::details **__fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`scalar deleting destructor'(
        wil::details **this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent::~CloudPCComponent(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
