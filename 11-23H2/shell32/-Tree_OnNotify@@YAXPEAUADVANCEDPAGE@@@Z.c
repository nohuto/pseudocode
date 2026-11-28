/*
 * XREFs of ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x18061B6E8
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18061B054 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Tree_OnNotify(HWND *a1)
{
  HWND v2; // rsi
  void (__fastcall *v3)(HWND, LRESULT); // rbx
  LRESULT v4; // rax
  HWND v5; // rbx
  HWND Parent; // rax
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  GetCursorPos(&Point);
  ScreenToClient(a1[1], &Point);
  v2 = a1[2];
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(HWND, LRESULT))(*(_QWORD *)v2 + 40LL);
    v4 = SendMessageW(a1[1], 0x1111u, 0LL, (LPARAM)&Point);
    v3(v2, v4);
    v5 = *a1;
    Parent = GetParent(*a1);
    SendMessageW(Parent, 0x468u, (WPARAM)v5, 0LL);
    *((_DWORD *)a1 + 8) = 1;
  }
}
