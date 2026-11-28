/*
 * XREFs of wistd::__function::__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803D9550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D93F0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(*(_QWORD *)(a1 + 8) + 144LL), &v4) >= 0 )
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 5LL, 3 - (unsigned int)(v2 != 1));
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v4);
}
