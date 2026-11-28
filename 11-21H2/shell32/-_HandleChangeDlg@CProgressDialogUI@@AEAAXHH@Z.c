/*
 * XREFs of ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18044AD84
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18001BAE0 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x180449AAC (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180449FF8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 */

void __fastcall CProgressDialogUI::_HandleChangeDlg(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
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
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(v5 + 172));
  }
}
