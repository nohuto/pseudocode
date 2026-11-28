/*
 * XREFs of ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180567970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x180566C48 (--0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ??1CItemTranslatedEvent@@UEAA@XZ @ 0x180566ECC (--1CItemTranslatedEvent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCollectionSink::OnItemTranslated(CCollectionSink *this, struct IItem *a2, struct IItem *a3)
{
  LPARAM lParam[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *, struct IItem *))(**((_QWORD **)this + 4) + 72LL))(
      *((_QWORD *)this + 4),
      a2,
      a3);
  }
  else
  {
    CItemTranslatedEvent::CItemTranslatedEvent(
      (CItemTranslatedEvent *)lParam,
      *((struct ICollectionEventSink **)this + 4),
      a2,
      a3);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CItemTranslatedEvent::~CItemTranslatedEvent((CItemTranslatedEvent *)lParam);
  }
  return 0LL;
}
