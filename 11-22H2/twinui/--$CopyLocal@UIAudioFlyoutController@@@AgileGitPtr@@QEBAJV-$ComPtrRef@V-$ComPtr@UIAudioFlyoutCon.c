/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D97D0
 * Callers:
 *     wistd::__function::__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x180091B00 (wistd--__function--__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl(___ea_180091B00.c)
 *     wistd::__function::__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803D9930 (wistd--__function--__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl(un_ea_1803D9930.c)
 *     wistd::__function::__func__lambda_9a74e5114567e40e76f35112aca424c0__void___cdecl(udk::MicrophoneMuteWNFData_const_&)_::operator() @ 0x1803D99B0 (wistd--__function--__func__lambda_9a74e5114567e40e76f35112aca424c0__void___cdecl(ud_ea_1803D99B0.c)
 *     ?CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z @ 0x1803D9A90 (-CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
}
