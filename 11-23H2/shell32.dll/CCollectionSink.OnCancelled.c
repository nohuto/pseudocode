/*
 * XREFs of ?OnCancelled@CCollectionSink@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCollectionSink::OnCancelled(CCollectionSink *this)
{
  DWORD CurrentThreadId; // eax
  struct ICollectionEventSink *v3; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  CurrentThreadId = GetCurrentThreadId();
  v3 = (struct ICollectionEventSink *)*((_QWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 88LL))(*((_QWORD *)this + 4));
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent((CCollectionDispatchEvent *)&lParam, v3);
    lParam = (LPARAM)&CCollectionCancelEvent::`vftable';
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
