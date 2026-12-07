/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ
 * Callers:
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0
 * Callees:
 *     ??1CItemDispatchEvent@@UEAA@XZ
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
