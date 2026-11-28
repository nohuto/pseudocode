/*
 * XREFs of ?OnPrepareDone@CCollectionSink@@UEAAJIJ@Z @ 0x1800DCD80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180567314 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCollectionSink::OnPrepareDone(CCollectionSink *this, unsigned int a2, unsigned int a3)
{
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  unsigned int v9; // [rsp+30h] [rbp-28h]
  unsigned int v10; // [rsp+34h] [rbp-24h]

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2, a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&lParam,
      *((struct ICollectionEventSink **)this + 4));
    lParam = (LPARAM)&CPrepareDoneEvent::`vftable';
    v9 = a2;
    v10 = a3;
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
