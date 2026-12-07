/*
 * XREFs of ??1EnterpriseChromeServiceProvider@@UEAA@XZ
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(
        EnterpriseChromeServiceProvider *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  char *v5; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    wil::details::delete_wnf_subscription_state(v3, a2);
  }
  v4 = (wil::details *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    wil::details::delete_wnf_subscription_state(v4, a2);
  }
  v5 = (char *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v5);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 21);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 19);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((EnterpriseChromeServiceProvider *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
