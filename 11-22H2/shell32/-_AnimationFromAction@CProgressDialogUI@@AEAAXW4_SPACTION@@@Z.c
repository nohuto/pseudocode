/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18003816C
 * Callers:
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1800376C4 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1800378BC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1804D2BF0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)this + 96) )
  {
    if ( *((_DWORD *)this + 99) )
    {
      v4 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Movie::LoadFromResource(Descendent, g_hinst, dword_180744D7C[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
