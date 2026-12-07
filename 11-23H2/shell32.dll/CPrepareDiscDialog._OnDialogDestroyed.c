/*
 * XREFs of ?_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::_OnDialogDestroyed(CPrepareDiscDialog *this, HWND a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int16 v12; // ax
  __int64 v13; // rbx

  v2 = *((_QWORD *)this + 3);
  v4 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = *((_QWORD *)this + 3);
  v7 = Descendent;
  v8 = StrToID((__int64)L"udf");
  v9 = DirectUI::Element::FindDescendent(v6, v8);
  v10 = *((_QWORD *)this + 3);
  v11 = v9;
  v12 = StrToID((__int64)L"mastered");
  v13 = DirectUI::Element::FindDescendent(v10, v12);
  DirectUI::Element::RemoveListener(v7, (__int64)this);
  DirectUI::Element::RemoveListener(v11, (__int64)this);
  DirectUI::Element::RemoveListener(v13, (__int64)this);
}
