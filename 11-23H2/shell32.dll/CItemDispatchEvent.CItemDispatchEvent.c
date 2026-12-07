/*
 * XREFs of ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z
 * Callers:
 *     ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::CItemDispatchEvent(
        CItemDispatchEvent *this,
        struct IItemEventSink *a2,
        struct IItem *a3)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CItemDispatchEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  (*(void (__fastcall **)(struct IItemEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
  return this;
}
