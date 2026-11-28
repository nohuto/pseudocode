/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x18039A8C0
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0 @ 0x18039DF32 (_CMVPEditControl--_EditSubclassProc_--_1_--dtor$0.c)
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0 @ 0x18039F832 (_CMVPEditControl--_HidePromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x1803A2008 (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x1803A25D8 (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x1803A2AB1 (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
