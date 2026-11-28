/*
 * XREFs of ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x180494660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800761A0 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnKeyboardInput(CProperTreeHost *this, int a2, __int64 a3)
{
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0 && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
      if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)((char *)this - 336), &v5) >= 0 )
        CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 336), v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  }
  return 0LL;
}
