/*
 * XREFs of ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x18040AF24
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18040AB40 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ShowMountErrorDialog(int a1, struct IShellItemArray *a2, HWND a3)
{
  _DWORD *v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = dword_1806BC1B0;
  v7 = 0;
  while ( a1 != *v6 )
  {
    ++v7;
    v6 += 3;
    if ( v7 >= 0xB )
      goto LABEL_6;
  }
  v8 = 3LL * (int)v7;
  v9 = dword_1806BC1B0[3 * v7 + 2];
  v10 = dword_1806BC1B0[v8 + 1];
  if ( v9 )
  {
LABEL_12:
    ShellMessageBoxW(g_hinst, a3, (LPCWSTR)(unsigned __int16)v10, (LPCWSTR)(unsigned __int16)v9, 0x10u);
    return;
  }
LABEL_6:
  if ( a1 >= 0 )
    return;
  if ( a1 != -2147467259 )
  {
    LOWORD(v10) = 32049;
    LOWORD(v9) = 32048;
    goto LABEL_12;
  }
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11) >= 0 && v11 > 1 )
  {
    LOWORD(v10) = 32056;
    LOWORD(v9) = 32057;
    goto LABEL_12;
  }
}
