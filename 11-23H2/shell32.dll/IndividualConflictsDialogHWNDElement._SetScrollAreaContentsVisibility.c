/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this,
        __int64 a2)
{
  int v2; // esi
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rbx
  __int64 v8; // rdx

  v2 = *((_DWORD *)this + 100);
  LOBYTE(a2) = v2 != 0;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 41), a2);
  v4 = 4;
  v5 = 4LL;
  if ( !v2 )
  {
    v5 = 4294967293LL;
  }
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), v5);
  v6 = StrToID((__int64)L"eltEmptyScrollArea");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  LOBYTE(v8) = v2 == 0;
  DirectUI::Element::SetVisible(Descendent, v8);
  if ( v2 )
  {
    v4 = -3;
  }
  DirectUI::Element::SetLayoutPos(Descendent, v4);
}
