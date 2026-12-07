/*
 * XREFs of ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSwitcherNotificationService::_OnAppAddedToSwitchers(__int64 a1, __int64 a2, unsigned int a3)
{
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &stru_180492D70,
         &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
}
