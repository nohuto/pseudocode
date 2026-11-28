/*
 * XREFs of ??1CUIElement@@MEAA@XZ @ 0x18029B374
 * Callers:
 *     _CUICommand::CUICommand_::_1_::dtor$0 @ 0x18029B205 (_CUICommand--CUICommand_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CUIElement::~CUIElement(CUIElement *this)
{
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
