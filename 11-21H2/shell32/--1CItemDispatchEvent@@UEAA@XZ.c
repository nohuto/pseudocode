/*
 * XREFs of ??1CItemDispatchEvent@@UEAA@XZ @ 0x1804B93AC
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800DF1D0 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ??1CItemChangingEvent@@UEAA@XZ @ 0x1804B93A0 (--1CItemChangingEvent@@UEAA@XZ.c)
 *     ??_ECItemDispatchEvent@@UEAAPEAXI@Z @ 0x1804B9660 (--_ECItemDispatchEvent@@UEAAPEAXI@Z.c)
 *     ??_ECItemChangedEvent@@UEAAPEAXI@Z @ 0x1804B96A0 (--_ECItemChangedEvent@@UEAAPEAXI@Z.c)
 *     ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x1804B9C10 (-OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z.c)
 *     ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1804B9DA0 (-OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CItemDispatchEvent::~CItemDispatchEvent(CItemDispatchEvent *this)
{
  *(_QWORD *)this = &CItemDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
