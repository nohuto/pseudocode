/*
 * XREFs of ??1TranslateResetEvent@@QEAA@XZ @ 0x1804509C4
 * Callers:
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0 @ 0x18045470E (_CObservableItemCollection--OnAsyncResetTaskComplete_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x180455DA7 (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x180455DB3 (_ProcessResetEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall TranslateResetEvent::~TranslateResetEvent(TranslateResetEvent *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 1);
}
