/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180411480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1804117E0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1804122C4 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v6; // r12
  int LocationItem; // edi
  bool v12; // r15
  bool v13; // di
  int MenuPosFromID; // eax
  UINT v15; // edx
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem2 *v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a4;
  v17 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 3) + 48LL))(
         *((_QWORD *)this + 3),
         67584LL,
         &v17) >= 0
    && (v17 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v19 = 0LL;
  v16 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  LocationItem = COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)((char *)this - 16), 0, &v19, &v16);
  if ( LocationItem >= 0 )
  {
    v12 = ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v19->lpVtbl->GetAttributes)(
            v19,
            0x20000000LL,
            v21) == 0;
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 16), a6) )
    {
      v13 = v16;
      if ( !v16 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v22, &v20) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v20 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      }
      LoadStringW(g_hinst, v12 ? 1040 : 1033, Buffer, 128);
      if ( !v13 )
      {
        v15 = a3++;
        InsertMenuW(a2, v15, 0xC00u, 0LL, 0LL);
      }
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    LocationItem = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return (unsigned int)LocationItem;
}
