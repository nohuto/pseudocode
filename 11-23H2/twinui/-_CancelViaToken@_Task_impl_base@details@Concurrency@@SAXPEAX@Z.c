/*
 * XREFs of ?_CancelViaToken@_Task_impl_base@details@Concurrency@@SAXPEAX@Z @ 0x18023AEF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_CancelViaToken(char *a1)
{
  (*(void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)a1 + 8LL))(a1, 0LL, 0LL, 0LL, a1 + 24);
}
