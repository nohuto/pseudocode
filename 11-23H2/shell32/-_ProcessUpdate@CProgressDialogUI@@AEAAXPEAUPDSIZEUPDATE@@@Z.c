/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1804D2860
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1804D2560 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1800341CC (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18003425C (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1804D1848 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1804D2FA0 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  int v7; // esi
  __int64 v8; // rdx
  unsigned __int16 v9; // r8
  __int64 v10; // rax

  v2 = 0;
  if ( !a2 )
    goto LABEL_11;
  if ( *(_DWORD *)(*((_QWORD *)this + 32) + 168LL) != 1 )
  {
    v6 = (_QWORD *)((char *)a2 + 24);
    v5 = (_QWORD *)((char *)this + 536);
    goto LABEL_6;
  }
  v5 = (_QWORD *)((char *)this + 536);
  v6 = (_QWORD *)((char *)a2 + 24);
  if ( *v5 >= *((_QWORD *)a2 + 3) )
  {
LABEL_6:
    v7 = 0;
    goto LABEL_7;
  }
  v7 = 1;
LABEL_7:
  *((_QWORD *)this + 64) = *(_QWORD *)a2;
  *((_QWORD *)this + 65) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 66) = *((_QWORD *)a2 + 2);
  *v5 = *v6;
  operator delete(a2);
  if ( v7 )
    CProgressDialogUI::_ChangeHeader(this, v8, v9);
  if ( !*((_DWORD *)this + 103) )
  {
    *((_DWORD *)this + 103) = 1;
    v2 = 1;
  }
LABEL_11:
  CProgressDialogUI::_UpdateProgressBar(this);
  v10 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v10 + 140) && !*(_DWORD *)(v10 + 124) )
  {
    if ( (*(_BYTE *)(v10 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}
