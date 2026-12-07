/*
 * XREFs of ??1CItemDispatchEvent@@UEAA@XZ
 * Callers:
 *     ??1CItemChangingEvent@@UEAA@XZ
 *     ??_ECItemChangedEvent@@UEAAPEAXI@Z
 *     ??_ECItemDispatchEvent@@UEAAPEAXI@Z
 *     ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemDispatchEvent::~CItemDispatchEvent(CItemDispatchEvent *this)
{
  *(_QWORD *)this = &CItemDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
