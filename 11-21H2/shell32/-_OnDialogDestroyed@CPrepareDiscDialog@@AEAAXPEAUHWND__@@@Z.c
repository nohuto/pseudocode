/*
 * XREFs of ?_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1805268DC
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180526C10 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::_OnDialogDestroyed(CPrepareDiscDialog *this, HWND a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbx
  DirectUI::Element *v11; // rdi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v4 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v7 = Descendent;
  v8 = StrToID(L"udf");
  v9 = DirectUI::Element::FindDescendent(v6, v8);
  v10 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v11 = v9;
  v12 = StrToID(L"mastered");
  v13 = DirectUI::Element::FindDescendent(v10, v12);
  DirectUI::Element::RemoveListener(v7, this);
  DirectUI::Element::RemoveListener(v11, this);
  DirectUI::Element::RemoveListener(v13, this);
}
