/*
 * XREFs of ??1CItemTranslatedEvent@@UEAA@XZ
 * Callers:
 *     ??_ECItemTranslatedEvent@@UEAAPEAXI@Z
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z
 *     _CCollectionSink::OnItemTranslated_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
