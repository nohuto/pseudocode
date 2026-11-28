/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x18068AA7C
 * Callers:
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x1801C9725 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x18050CB78 (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 *     _DetailsPaneHwndHost::OnMessage_::_1_::dtor$0 @ 0x180538F4B (_DetailsPaneHwndHost--OnMessage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
