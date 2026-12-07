/*
 * XREFs of CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 * Callers:
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ
 * Callees:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z
 */

char __fastcall CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___(
        __int64 a1,
        CClassicWindowManager *a2)
{
  unsigned __int64 v2; // r14
  unsigned __int64 i; // rsi
  struct IClassicWindow *v6; // rdi
  __int64 v7; // rcx
  char v8; // al
  struct IClassicWindow *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  for ( i = 0LL; i < v2; ++i )
  {
    v10 = *(struct IClassicWindow **)(*(_QWORD *)(a1 + 192) + 8 * i);
    v6 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    v8 = CClassicWindowManager::IsWindowPseudoTrayAfterChange(v7, (__int64)v6, 0);
    CClassicWindowManager::_ChangeWindowType(a2, v6, v8 != 0 ? 32 : 64);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v10);
  }
  return 1;
}
