/*
 * XREFs of ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1802133F4
 * Callers:
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180215CD4 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x180215504 (-Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InvokeShellExecuteHook(
        struct _GUID *a1,
        __int64 a2,
        const struct _SHELLEXECUTEINFOW *a3,
        _DWORD *a4)
{
  int v7; // edi
  LPVOID v9; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v11[56]; // [rsp+50h] [rbp-59h] BYREF
  HINSTANCE v12; // [rsp+88h] [rbp-21h]
  void *v13; // [rsp+B8h] [rbp+Fh]
  HLOCAL hMem[2]; // [rsp+C0h] [rbp+17h]

  *a4 = 1;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v7 = _SHCoCreateInstance(a1, 0LL, 0x401u, 1, 2u, &GUID_000214fb_0000_0000_c000_000000000046, &v10);
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v7 = _SHCoCreateInstance(a1, 0LL, 0x401u, 1, 2u, &GUID_000214f5_0000_0000_c000_000000000046, &v9);
    if ( v7 >= 0 )
    {
      *(_OWORD *)hMem = 0LL;
      memset_0(v11, 0, 0x70uLL);
      if ( (unsigned int)CSEIThunkA::Thunk((CSEIThunkA *)v11, a3) )
      {
        *a4 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v11);
        a3->hInstApp = v12;
        a3->hProcess = v13;
      }
      LocalFree(hMem[0]);
      LocalFree(hMem[1]);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    *a4 = (*(__int64 (__fastcall **)(LPVOID, const struct _SHELLEXECUTEINFOW *))(*(_QWORD *)v10 + 24LL))(v10, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
