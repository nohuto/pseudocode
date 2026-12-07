/*
 * XREFs of ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 */

void __fastcall CProgressDialogUI::_HandleChangeDlg(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rax

  *((_QWORD *)this + 70) = 0LL;
  v3 = a2;
  CProgressDialogUI::_ChangeHeader(this, a2, a3);
  CProgressDialogUI::_ChangeFromToFields(this);
  CProgressDialogUI::_ProcessUpdate(this, 0LL);
  if ( v3 )
  {
    v5 = *((_QWORD *)this + 32);
    if ( *(_DWORD *)(v5 + 176) )
    {
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(v5 + 172));
    }
  }
}
