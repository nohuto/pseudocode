/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)this + 96) )
  {
    if ( *((_DWORD *)this + 99) )
    {
      v4 = StrToID((__int64)L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
      DirectUI::Movie::LoadFromResource(Descendent, (__int64)g_hinst, dword_1807453CC[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
