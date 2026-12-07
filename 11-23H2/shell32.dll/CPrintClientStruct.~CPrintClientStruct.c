/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ
 * Callers:
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0
 *     _DetailsPaneHwndHost::OnMessage_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
  {
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
  }
}
