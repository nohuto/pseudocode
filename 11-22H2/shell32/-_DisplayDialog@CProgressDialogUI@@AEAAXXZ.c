/*
 * XREFs of ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1800376C4
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1800378BC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18003816C (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1800382A8 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  if ( !v9 && (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      1LL);
}
