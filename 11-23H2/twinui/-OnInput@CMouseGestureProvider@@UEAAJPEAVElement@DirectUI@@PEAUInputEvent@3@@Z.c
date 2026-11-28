/*
 * XREFs of ?OnInput@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1801109D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMouseGestureProvider::OnInput(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_BYTE *)this + 32) && *((_DWORD *)a3 + 3) <= 1u && !*((_DWORD *)a3 + 4) && *((_BYTE *)a3 + 40) == 1 )
  {
    switch ( *((_DWORD *)a3 + 5) )
    {
      case 1:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*((_QWORD *)this - 1) + 72LL))(
          (char *)this - 8,
          a3);
        break;
      case 2:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*((_QWORD *)this - 1) + 88LL))(
          (char *)this - 8,
          a3);
        break;
      case 3:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*((_QWORD *)this - 1) + 80LL))(
          (char *)this - 8,
          a3);
        break;
      case 7:
        (*(void (__fastcall **)(char *, struct DirectUI::InputEvent *))(*((_QWORD *)this - 1) + 96LL))(
          (char *)this - 8,
          a3);
        break;
    }
  }
  return 0LL;
}
