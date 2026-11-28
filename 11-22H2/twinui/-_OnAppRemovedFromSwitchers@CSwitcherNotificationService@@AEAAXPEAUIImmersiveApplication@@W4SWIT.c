/*
 * XREFs of ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801A60D4
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180004C20 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::_OnAppRemovedFromSwitchers(__int64 a1, __int64 a2, unsigned int a3)
{
  const GUID *v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  if ( dword_180556664 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180556664);
    if ( dword_180556664 == -1 )
    {
      stru_1805554E8 = IID_IProjectionManager;
      xmmword_1805554F8 = (__int128)IID_IAppViewManager;
      Init_thread_footer(&dword_180556664);
    }
  }
  v6 = &stru_1805554E8;
  v7 = 2LL;
  do
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), v6, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, a3);
    result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    ++v6;
    --v7;
  }
  while ( v7 );
  return result;
}
