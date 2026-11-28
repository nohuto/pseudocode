/*
 * XREFs of ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x180567F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x180567434 (--0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1805676D4 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemEventSink::OnCancelled(CItemEventSink *this, struct IItem *a2)
{
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)lParam, *((struct IItemEventSink **)this + 4), a2);
    lParam[0] = (LPARAM)&CItemCancelEvent::`vftable';
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)lParam);
  }
  return 0LL;
}
