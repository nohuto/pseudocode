/*
 * XREFs of ??1CredentialResetExperienceManager@@UEAA@XZ @ 0x180085C24
 * Callers:
 *     ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z @ 0x180085BA4 (--_GCredentialResetExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall CredentialResetExperienceManager::~CredentialResetExperienceManager(
        CredentialResetExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 39);
  if ( v3 )
    wil::details::delete_wnf_subscription_state(v3, a2);
  v4 = (wil::details *)*((_QWORD *)this + 38);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(this);
}
