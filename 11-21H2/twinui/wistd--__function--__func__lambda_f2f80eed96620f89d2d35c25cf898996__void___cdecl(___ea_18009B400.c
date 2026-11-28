/*
 * XREFs of wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x18009B400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803DC9E0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

void __fastcall wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(
        __int64 a1,
        __int64 *a2)
{
  struct IUnknown ***v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v5 = 0LL;
    v2 = (struct IUnknown ***)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v5, &v6);
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((Microsoft::WRL::AgileRef *)(v3 + 8), *v2) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        1LL,
        (unsigned int)((_DWORD)v4 != 0) + 3);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v5);
  }
}
