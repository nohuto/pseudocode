/*
 * XREFs of wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803DCB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803DC9E0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  struct IUnknown ***v3; // rax
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v6 = 0LL;
  v3 = (struct IUnknown ***)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v6, &v7);
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((Microsoft::WRL::AgileRef *)(v4 + 8), *v3) >= 0 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 5LL, 3 - (unsigned int)(v2 != 1));
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v6);
}
