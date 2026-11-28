/*
 * XREFs of ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ @ 0x180323D18
 * Callers:
 *     _ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor$0 @ 0x180324693 (_ComponentUIHostedAppFrame--EnableAppCrashUI_--_1_--dtor$0.c)
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$0 @ 0x180326FD3 (_AppCrashUI--CreateFromMarkup_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>()
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset();
}
