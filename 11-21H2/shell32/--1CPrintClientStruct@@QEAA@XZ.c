/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x1805DDCD4
 * Callers:
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x180171165 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x18047DC3E (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
