/*
 * XREFs of ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z
 */

void __fastcall CControlPanelCategoryModuleInner::OnInput(
        const unsigned __int16 **this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    if ( !*((_DWORD *)a2 + 4)
      && *((_DWORD *)a2 + 5) == 2
      && (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) == 16 )
    {
      if ( !(unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)this) )
      {
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem((CControlPanelCategoryModuleInner *)this);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    else if ( *((_DWORD *)a2 + 4) == 1
           && *((_DWORD *)a2 + 5) == 2
           && *((_BYTE *)this + 298)
           && !*((_BYTE *)this + 297)
           && this[54] )
    {
      CControlPanelTypeAhead::OnInput(this + 54, a2);
    }
    if ( !*((_BYTE *)a2 + 8) )
    {
      DirectUI::Element::OnInput((__int64)this, (__int64)a2);
    }
  }
}
