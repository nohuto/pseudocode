/*
 * XREFs of ??0CCollectionSink@@QEAA@PEAUICollectionEventSink@@PEAUHWND__@@@Z
 * Callers:
 *     WrapSinkAndAdviseCollection
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CCollectionSink *__fastcall CCollectionSink::CCollectionSink(
        CCollectionSink *this,
        struct ICollectionEventSink *a2,
        HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCollectionSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
