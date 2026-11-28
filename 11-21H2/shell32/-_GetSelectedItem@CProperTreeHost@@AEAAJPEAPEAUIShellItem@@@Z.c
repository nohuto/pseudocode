/*
 * XREFs of ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800761A0
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800760AC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x180494660 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::_GetSelectedItem(CProperTreeHost *this, struct IShellItem **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *((_QWORD *)this + 52);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  v5 = v4(v3, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, 0LL, a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return (unsigned int)v5;
}
