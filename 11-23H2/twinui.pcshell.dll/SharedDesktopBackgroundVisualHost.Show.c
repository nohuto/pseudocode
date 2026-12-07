/*
 * XREFs of ?Show@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 * Callers:
 *     ?Show@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Show@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@Show@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SharedDesktopBackgroundVisualHost::Show(RTL_SRWLOCK *this, char a2)
{
  int v4; // edx
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"Show");
  v5[0] = (volatile signed __int32 *)&SharedVisualHostProvider::Show::`vftable';
  SharedVisualHostProvider::Show::StartActivity((SharedVisualHostProvider::Show *)v5, a2);
  AcquireSRWLockExclusive(this + 24);
  LOBYTE(this[25].Ptr) = a2;
  if ( this != (RTL_SRWLOCK *)-192LL )
  {
    ReleaseSRWLockExclusive(this + 24);
  }
  SharedDesktopBackgroundVisualHost::SyncState((__int64)this, 1);
  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v5,
    v4);
  SharedVisualHostProvider::Show::~Show(v5);
}
