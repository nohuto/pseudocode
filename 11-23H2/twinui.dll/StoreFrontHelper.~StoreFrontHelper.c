/*
 * XREFs of ??1StoreFrontHelper@@UEAA@XZ
 * Callers:
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall StoreFrontHelper::~StoreFrontHelper(
        StoreFrontHelper *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    wil::details::delete_wnf_subscription_state(v3, a2);
  }
  v4 = (wil::details *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    wil::details::delete_wnf_subscription_state(v4, a2);
  }
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((StoreFrontHelper *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
