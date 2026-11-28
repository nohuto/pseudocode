/*
 * XREFs of wistd::__function::__func__lambda_9a74e5114567e40e76f35112aca424c0__void___cdecl(udk::MicrophoneMuteWNFData_const_&)_::operator() @ 0x1803D95D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D93F0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_9a74e5114567e40e76f35112aca424c0__void___cdecl_udk::MicrophoneMuteWNFData_const____::operator()(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v3; // edi
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(*(_QWORD *)(a1 + 8) + 144LL), &v5) >= 0 )
    (*(void (__fastcall **)(void *, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, 7LL, v3, a2 + 1);
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v5);
}
