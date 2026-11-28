/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ @ 0x1805676C8
 * Callers:
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0 @ 0x180188B0A (_CItemEventSink--OnItemChanged_--_1_--dtor$0.c)
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0 @ 0x180567FDF (_CItemEventSink--OnCancelled_--_1_--dtor$0.c)
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0 @ 0x180568172 (_CItemEventSink--OnItemChanging_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
