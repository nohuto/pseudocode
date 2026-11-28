/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x18041BB6C
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0 @ 0x18041F27C (_CMVPEditControl--_EditSubclassProc_--_1_--dtor$0.c)
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0 @ 0x180420B96 (_CMVPEditControl--_HidePromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x1804234D4 (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x180423AA8 (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x180423F82 (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
