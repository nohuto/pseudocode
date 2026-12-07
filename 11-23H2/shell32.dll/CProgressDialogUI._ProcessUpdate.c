/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax

  v2 = 0;
  if ( !a2 )
  {
    goto LABEL_11;
  }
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
  {
    CProgressDialogUI::_ChangeHeader(this, v8, v9);
  }
  if ( !*((_DWORD *)this + 103) )
  {
    *((_DWORD *)this + 103) = 1;
    v2 = 1;
  }
LABEL_11:
  CProgressDialogUI::_UpdateProgressBar(this);
  v12 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v12 + 140) && !*(_DWORD *)(v12 + 124) )
  {
    if ( (*(_BYTE *)(v12 + 168) & 0x12) != 0 )
    {
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v10, v11);
    }
    else
    {
      CProgressDialogUI::_UpdateTimedStats(this, v2);
    }
  }
}
