/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x18041B34C
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0 @ 0x18041EA5C (_CMVPEditControl--_EditSubclassProc_--_1_--dtor$0.c)
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0 @ 0x180420376 (_CMVPEditControl--_HidePromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x180422CB4 (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x180423288 (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x180423762 (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
