/*
 * XREFs of ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z
 *     ??1CItemDispatchEvent@@UEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
