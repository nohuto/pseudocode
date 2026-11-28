/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18001B654
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18001B028 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18044A92C (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18044B2BC (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  __int64 v5; // rcx
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v10 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v5 = *((_QWORD *)this + 59);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v10);
      if ( v10 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 32) + 120LL) )
      {
        KillTimer(*((HWND *)this + 35), 1uLL);
        CProgressDialogUI::_DisplayDialog(this);
      }
    }
    return 1;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    if ( *((_DWORD *)this + 96) && !*(_DWORD *)(*((_QWORD *)this + 32) + 136LL) )
    {
      CProgressDialogUI::_ProcessUpdate(this, 0LL);
      v8 = *((_QWORD *)this + 59);
      if ( v8 )
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v10);
      v9 = *((_QWORD *)this + 69);
      if ( !v9 )
      {
        *((_QWORD *)this + 69) = v10;
        return 1;
      }
      if ( v10 - v9 < 0x3E8 )
        return 1;
    }
    KillTimer(*((HWND *)this + 35), 2uLL);
    CProgressDialogUI::EndDialog(this);
    return 1;
  }
  if ( v7 == 1 )
  {
    KillTimer(*((HWND *)this + 35), 3uLL);
    CProgressDialogUI::_SetProgressState(this, 1uLL);
  }
  return v2;
}
