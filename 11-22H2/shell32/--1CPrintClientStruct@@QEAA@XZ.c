/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x18068B4BC
 * Callers:
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x1801C92B5 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x18050D208 (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 *     _DetailsPaneHwndHost::OnMessage_::_1_::dtor$0 @ 0x1805395EB (_DetailsPaneHwndHost--OnMessage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
