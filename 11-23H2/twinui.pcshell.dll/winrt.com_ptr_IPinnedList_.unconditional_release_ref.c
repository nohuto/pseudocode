/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UIPinnedList@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@UIPinnedList@@@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UIPinnedList@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::com_ptr<IPinnedList>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
