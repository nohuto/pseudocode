/*
 * XREFs of ??1CCollectionDispatchEvent@@UEAA@XZ @ 0x1804B92E8
 * Callers:
 *     _CItemMovedEvent::CItemMovedEvent_::_1_::dtor$0 @ 0x1804B91EB (_CItemMovedEvent--CItemMovedEvent_--_1_--dtor$0.c)
 *     _CItemTranslatedEvent::CItemTranslatedEvent_::_1_::dtor$0 @ 0x1804B927F (_CItemTranslatedEvent--CItemTranslatedEvent_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCollectionDispatchEvent::~CCollectionDispatchEvent(CCollectionDispatchEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
