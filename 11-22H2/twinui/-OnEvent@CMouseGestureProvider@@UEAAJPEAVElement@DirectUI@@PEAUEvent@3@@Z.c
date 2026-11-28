/*
 * XREFs of ?OnEvent@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180111000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMouseGestureProvider::OnEvent(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax

  v3 = *((_QWORD *)a3 + 1);
  if ( v3 == AsynchronousCancelEvent::AsynchronousCancel )
  {
    (*(void (__fastcall **)(char *, struct DirectUI::Element *))(*((_QWORD *)this - 1) + 32LL))((char *)this - 8, a2);
  }
  else if ( v3 == PointerPromotedEvent::PointerPromoted )
  {
    *((_BYTE *)this + 35) = 1;
  }
  return 0LL;
}
