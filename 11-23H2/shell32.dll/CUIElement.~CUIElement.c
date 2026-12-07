/*
 * XREFs of ??1CUIElement@@MEAA@XZ
 * Callers:
 *     _CUICommand::CUICommand_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CUIElement::~CUIElement(CUIElement *this)
{
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
