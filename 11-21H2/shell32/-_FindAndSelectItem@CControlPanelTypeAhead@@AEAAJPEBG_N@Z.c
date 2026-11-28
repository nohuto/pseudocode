/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1805254C4
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1805252D4 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x180525678 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_FindAndSelectItem(
        DirectUI::HWNDElement **this,
        const unsigned __int16 *a2,
        char a3)
{
  const WCHAR *v4; // rdi
  int v6; // ebp
  int FocusIndex; // esi
  __int64 v8; // r15
  unsigned int v9; // ebx
  int i; // r12d
  int v11; // eax
  const WCHAR *ItemPtr; // rax
  const WCHAR *v13; // r13
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v18; // al
  DirectUI::HWNDElement *v19; // rcx
  struct DirectUI::Element *v21; // [rsp+60h] [rbp+8h]

  v4 = a2;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  FocusIndex = CControlPanelTypeAhead::_GetFocusIndex((CControlPanelTypeAhead *)this);
  if ( a3 )
  {
    if ( v6 <= ++FocusIndex )
      FocusIndex = 0;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v4[v8] );
  v9 = 1;
  for ( i = 0; i < v6; ++i )
  {
    v11 = 0;
    if ( v6 != FocusIndex )
      v11 = FocusIndex;
    FocusIndex = v11;
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*this, v11);
    v13 = ItemPtr;
    if ( !ItemPtr )
      return (unsigned int)-2147467259;
    if ( IntlStrEqWorkerW(0, ItemPtr, v4, v8) )
    {
      if ( !this[6] )
      {
        Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v13 + 65));
        v21 = Root;
        if ( Root )
        {
          v15 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
          v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 80LL);
          ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
          v18 = v16(v15, ClassInfoPtr);
          v4 = a2;
          if ( v18 )
            this[6] = v21;
        }
      }
      v19 = this[6];
      if ( v19 && !DirectUI::HWNDElement::ShowFocus(v19) )
        DirectUI::HWNDElement::ShowUIState(this[6], 0, 1);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 65) + 168LL))(*((_QWORD *)v13 + 65));
      v9 = 0;
    }
    else
    {
      ++FocusIndex;
    }
    if ( v9 != 1 )
      return v9;
  }
  return v9;
}
