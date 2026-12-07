/*
 * XREFs of ??1CCollectionDispatchEvent@@UEAA@XZ
 * Callers:
 *     _CItemMovedEvent::CItemMovedEvent_::_1_::dtor$0
 *     _CItemTranslatedEvent::CItemTranslatedEvent_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCollectionDispatchEvent::~CCollectionDispatchEvent(CCollectionDispatchEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
