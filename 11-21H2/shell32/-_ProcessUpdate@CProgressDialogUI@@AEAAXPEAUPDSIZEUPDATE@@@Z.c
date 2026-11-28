/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18001B654 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18044AD84 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18001B710 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18001B7A0 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180449FF8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18044B808 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  BOOL v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 168LL) == 1 && *((_QWORD *)this + 67) < *((_QWORD *)a2 + 3);
    *((_QWORD *)this + 64) = *(_QWORD *)a2;
    *((_QWORD *)this + 65) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 66) = *((_QWORD *)a2 + 2);
    *((_QWORD *)this + 67) = *((_QWORD *)a2 + 3);
    operator delete(a2);
    if ( v4 )
      CProgressDialogUI::_ChangeHeader(this, v5, v6);
    if ( !*((_DWORD *)this + 103) )
    {
      *((_DWORD *)this + 103) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v7 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v7 + 140) && !*(_DWORD *)(v7 + 124) )
  {
    if ( (*(_BYTE *)(v7 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}
