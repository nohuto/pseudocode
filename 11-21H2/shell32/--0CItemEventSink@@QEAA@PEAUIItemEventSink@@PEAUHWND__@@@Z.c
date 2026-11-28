/*
 * XREFs of ??0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z @ 0x180066F48
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x180066E48 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CItemEventSink *__fastcall CItemEventSink::CItemEventSink(CItemEventSink *this, struct IItemEventSink *a2, HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CItemEventSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IItemEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
