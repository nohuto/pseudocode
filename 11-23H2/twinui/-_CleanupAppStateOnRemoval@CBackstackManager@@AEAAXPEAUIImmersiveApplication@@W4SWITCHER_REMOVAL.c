/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180004434
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180006368 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180082520 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  _UNKNOWN **result; // rax
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  result = &retaddr;
  if ( a4 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 16),
           guidService,
           &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    result = (_UNKNOWN **)Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
  }
  v8 = *(_QWORD *)(a1 + 136);
  if ( v8 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(
                          v8,
                          a2,
                          1LL,
                          a3);
  return result;
}
