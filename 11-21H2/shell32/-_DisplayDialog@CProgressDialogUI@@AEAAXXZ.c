/*
 * XREFs of ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18044A92C
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18001B654 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18001BA40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18001BAE0 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProgressDialogUI::_DisplayDialog(CProgressDialogUI *this)
{
  HWND v2; // rax
  int v3; // ebx
  HWND LastActivePopup; // rax
  HWND v5; // rcx
  __int64 v6; // rax
  enum _SPACTION v7; // edx
  HICON IconW; // rbx
  bool v9; // zf

  v2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 360LL))(*((_QWORD *)this + 41));
  SetFocus(v2);
  v3 = 5;
  LastActivePopup = GetLastActivePopup(*((HWND *)this + 35));
  v5 = (HWND)*((_QWORD *)this + 35);
  if ( LastActivePopup != v5 )
    v3 = 4;
  ShowWindow(v5, v3);
  v6 = *((_QWORD *)this + 32);
  v7 = SPACTION_NONE;
  *((_DWORD *)this + 96) = 1;
  if ( *(_DWORD *)(v6 + 176) )
    v7 = *(_DWORD *)(v6 + 172);
  CProgressDialogUI::_AnimationFromAction(this, v7);
  IconW = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  SendMessageW(*((HWND *)this + 35), 0x80u, 0LL, (LPARAM)IconW);
  SendMessageW(*((HWND *)this + 35), 0x80u, 1uLL, (LPARAM)IconW);
  v9 = *((_DWORD *)this + 97) == 0;
  *((_QWORD *)this + 45) = *((_QWORD *)this + 41);
  if ( !v9 && CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      1LL);
}
