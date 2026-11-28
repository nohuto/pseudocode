/*
 * XREFs of ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z @ 0x1804B90A4
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x1804BA414 (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CFilterEventSink *__fastcall CFilterEventSink::CFilterEventSink(
        CFilterEventSink *this,
        struct IFilterCreationCallback *a2,
        HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IFilterCreationCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
