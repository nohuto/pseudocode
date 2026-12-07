/*
 * XREFs of ?Size@SharedDesktopBackgroundVisualHost@@QEAAXAEBU0Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?DisplaySettingsChange@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 *     ?put_Size@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAHUSize@Foundation@Windows@3@@Z
 *     ?SyncInitialSize@SharedDesktopBackgroundVisualHost@@AEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UpdateSize@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@UpdateSize@SharedVisualHostProvider@@QEAAXMM@Z
 *     ?Stop@UpdateSize@SharedVisualHostProvider@@QEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SharedDesktopBackgroundVisualHost::Size(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Foundation::Size *a2)
{
  RTL_SRWLOCK *v4; // rsi
  HWND Ptr; // rbx
  bool v6; // zf
  volatile signed __int32 *v7[40]; // [rsp+40h] [rbp-158h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"UpdateSize");
  v7[0] = (volatile signed __int32 *)&SharedVisualHostProvider::UpdateSize::`vftable';
  SharedVisualHostProvider::UpdateSize::StartActivity(
    (SharedVisualHostProvider::UpdateSize *)v7,
    *(float *)a2,
    *((float *)a2 + 1));
  v4 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LODWORD(this[36].Ptr) = *(_DWORD *)a2;
  HIDWORD(this[36].Ptr) = *((_DWORD *)a2 + 1);
  Ptr = (HWND)this[31].Ptr;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  v6 = Ptr == 0LL;
  if ( Ptr )
  {
    SetWindowPos(Ptr, 0LL, 0, 0, (int)*(float *)a2, (int)*((float *)a2 + 1), 0x10u);
    v6 = Ptr == 0LL;
  }
  SharedVisualHostProvider::UpdateSize::Stop((SharedVisualHostProvider::UpdateSize *)v7, !v6);
  SharedVisualHostProvider::UpdateSize::~UpdateSize(v7);
}
