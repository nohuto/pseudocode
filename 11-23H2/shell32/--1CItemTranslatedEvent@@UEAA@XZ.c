/*
 * XREFs of ??1CItemTranslatedEvent@@UEAA@XZ @ 0x180566ECC
 * Callers:
 *     ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x180567160 (--_ECItemTranslatedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180567970 (-OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     _CCollectionSink::OnItemTranslated_::_1_::dtor$0 @ 0x180567A18 (_CCollectionSink--OnItemTranslated_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
