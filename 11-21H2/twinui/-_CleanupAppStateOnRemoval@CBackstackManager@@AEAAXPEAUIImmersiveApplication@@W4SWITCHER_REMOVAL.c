/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800193B8
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018F74 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18002B9E0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned __int64 i; // rbx
  __int64 v8; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             off_18054CE38[i],
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  v8 = *(_QWORD *)(a1 + 136);
  if ( v8 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, 1LL, a3);
}
