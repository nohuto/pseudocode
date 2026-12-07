/*
 * XREFs of ?Pause@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 * Callers:
 *     ?Pause@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Pause@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@Pause@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SharedDesktopBackgroundVisualHost::Pause(SharedDesktopBackgroundVisualHost *this)
{
  int v2; // edx
  volatile signed __int32 *v3[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v3,
    (__int64)"Pause");
  v3[0] = (volatile signed __int32 *)&SharedVisualHostProvider::Pause::`vftable';
  SharedVisualHostProvider::Pause::StartActivity((SharedVisualHostProvider::Pause *)v3);
  SharedDesktopBackgroundVisualHost::SyncState((__int64)this, 8);
  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v3,
    v2);
  SharedVisualHostProvider::Pause::~Pause(v3);
}
