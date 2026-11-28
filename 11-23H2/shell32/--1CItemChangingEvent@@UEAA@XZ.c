/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ @ 0x180566DE8
 * Callers:
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0 @ 0x180189076 (_CItemEventSink--OnItemChanged_--_1_--dtor$0.c)
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0 @ 0x1805676FF (_CItemEventSink--OnCancelled_--_1_--dtor$0.c)
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0 @ 0x180567892 (_CItemEventSink--OnItemChanging_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
