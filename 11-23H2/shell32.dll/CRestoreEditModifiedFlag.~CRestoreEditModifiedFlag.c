/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ
 * Callers:
 *     _CMVPEditControl::_EditSubclassProc_::_1_::dtor$0
 *     _CMVPEditControl::_HidePromptText_::_1_::dtor$0
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}
