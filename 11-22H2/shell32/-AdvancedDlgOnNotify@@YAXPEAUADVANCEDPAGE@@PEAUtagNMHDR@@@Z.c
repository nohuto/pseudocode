/*
 * XREFs of ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18061BAA4
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18061BBF0 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x18061C138 (-Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1806476DC (BroadcastAdvancedSettingChangeAsync.c)
 */

void __fastcall AdvancedDlgOnNotify(HWND *a1, struct tagNMHDR *a2)
{
  UINT code; // eax
  HWND v5; // rdi
  void (__fastcall *v6)(HWND, LRESULT); // rbx
  LRESULT v7; // rax
  HWND v8; // rbx
  HWND Parent; // rax
  HWND v10; // rcx

  SetWindowLongPtrW(*a1, 0, 0LL);
  code = a2->code;
  if ( code == -412 )
  {
    if ( LOWORD(a2[1].hwndFrom) == 32 )
    {
      v5 = a1[2];
      v6 = *(void (__fastcall **)(HWND, LRESULT))(*(_QWORD *)v5 + 40LL);
      v7 = SendMessageW(a1[1], 0x110Au, 9uLL, 0LL);
      v6(v5, v7);
      v8 = *a1;
      Parent = GetParent(*a1);
      SendMessageW(Parent, 0x468u, (WPARAM)v8, 0LL);
      v10 = *a1;
      *((_DWORD *)a1 + 8) = 1;
      SetWindowLongPtrW(v10, 0, 1LL);
    }
  }
  else if ( code == -202 )
  {
    if ( *((_DWORD *)a1 + 8) )
    {
      (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)a1[2] + 32LL))(a1[2], 0LL);
      BroadcastAdvancedSettingChangeAsync();
    }
  }
  else if ( (code == -3 || code == -2) && a2->idFrom == 30120 )
  {
    Tree_OnNotify((struct ADVANCEDPAGE *)a1);
  }
}
