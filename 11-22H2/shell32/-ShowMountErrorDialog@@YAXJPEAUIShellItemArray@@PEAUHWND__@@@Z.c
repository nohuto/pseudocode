/*
 * XREFs of ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x18048FC64
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18048F870 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ShowMountErrorDialog(int a1, struct IShellItemArray *a2, HWND a3)
{
  int v5; // edi
  int v6; // ebx
  _DWORD *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  LOWORD(v5) = 0;
  v6 = 0;
  v8 = dword_18077D8B0;
  v9 = 0;
  while ( a1 != *v8 )
  {
    ++v9;
    v8 += 3;
    if ( v9 >= 0xB )
      goto LABEL_6;
  }
  v6 = dword_18077D8B0[3 * v9 + 2];
  v5 = dword_18077D8B0[3 * v9 + 1];
  v10 = v6;
  if ( v6 )
  {
LABEL_12:
    ShellMessageBoxW(g_hinst, a3, (LPCWSTR)(unsigned __int16)v5, (LPCWSTR)(unsigned __int16)v6, 0x10u);
    return;
  }
LABEL_6:
  if ( a1 >= 0 )
    return;
  if ( a1 != -2147467259 )
  {
    LOWORD(v5) = 32049;
    LOWORD(v6) = 32048;
    goto LABEL_12;
  }
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v10) >= 0 && v10 > 1 )
  {
    LOWORD(v5) = 32056;
    v6 = 32057;
  }
  if ( v6 )
    goto LABEL_12;
}
