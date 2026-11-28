/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803DC9E0
 * Callers:
 *     wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x18009B400 (wistd--__function--__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(___ea_18009B400.c)
 *     wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803DCB60 (wistd--__function--__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(un_ea_1803DCB60.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4b73cad723e726dc1359526888c4295___::Run @ 0x1803DD050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4b73cad723e726dc1359526888c4295___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(Microsoft::WRL::AgileRef *this, struct IUnknown **a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)a2);
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::CopyTo(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
