/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ @ 0x1804B93A0
 * Callers:
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0 @ 0x1801531A7 (_CItemEventSink--OnItemChanged_--_1_--dtor$0.c)
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0 @ 0x1804B9CBF (_CItemEventSink--OnCancelled_--_1_--dtor$0.c)
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0 @ 0x1804B9E52 (_CItemEventSink--OnItemChanging_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
