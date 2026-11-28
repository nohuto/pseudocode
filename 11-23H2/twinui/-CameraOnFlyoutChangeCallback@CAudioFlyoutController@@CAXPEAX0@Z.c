/*
 * XREFs of ?CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z @ 0x1803D96B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D93F0 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioFlyoutController::CameraOnFlyoutChangeCallback(_DWORD *a1, char *a2)
{
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a2 + 144), &v3) >= 0 )
  {
    if ( *a1 )
    {
      if ( *a1 == 1 )
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, 6LL, 6LL);
    }
    else
    {
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, 6LL, 7LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v3);
}
