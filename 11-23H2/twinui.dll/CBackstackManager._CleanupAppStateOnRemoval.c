/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 16),
           guidService,
           &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    }
    result = (_UNKNOWN **)Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  v8 = *(_QWORD *)(a1 + 136);
  if ( v8 )
  {
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(
                          v8,
                          a2,
                          1LL,
                          a3);
  }
  return result;
}
