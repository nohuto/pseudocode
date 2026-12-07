/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  struct IShellItemArray *v9; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HKEY *, unsigned __int16 **); // rdi
  HKEY v17; // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-51h] BYREF
  int v21; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v22; // [rsp+7Ch] [rbp-45h] BYREF
  __int64 v23; // [rsp+80h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-39h] BYREF
  int v25; // [rsp+90h] [rbp-31h] BYREF
  int v26; // [rsp+94h] [rbp-2Dh] BYREF
  HKEY hKey; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int16 *v28; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-19h]
  __int64 v30; // [rsp+B0h] [rbp-11h]

  v9 = a3;
  v22 = a7;
  v26 = 0;
  v21 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, _QWORD))a2->lpVtbl->Next)(a2, 1LL, &v20);
    v13 = v22;
    if ( v12 || v22 > a6 )
    {
      break;
    }
    v21 &= 3u;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v25) >= 0
      && (v25 & 0x4000) != 0 )
    {
      v23 = 0LL;
      v14 = **v20;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      if ( v14(v20, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v23) >= 0 )
      {
        hKey = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v15 = v23;
        v16 = *(int (__fastcall **)(__int64, HKEY *, unsigned __int16 **))(*(_QWORD *)v23 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        if ( v16(v15, &hKey, &v28) >= 0 && ShouldDisableAppHostedViewSubCommand((char *)v28) )
        {
          v21 |= 8u;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v17 = hKey;
        hKey = 0LL;
        if ( v17 )
        {
          RegCloseKey(v17);
        }
        v9 = a3;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    }
    CFolderMenu::_InsertCommandToMenu(this, v20, v9, a4, a5, a6, v22, &v26, &v21, 1, &v22);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v21 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4);
    v13 = v22;
  }
  *a8 = v13;
  return 0LL;
}
