/*
 * XREFs of BadMemoryWnfCallback @ 0x180182A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadMemoryWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        void (__fastcall *a4)(WNF_STATE_NAME, __int64, PWNF_TYPE_ID))
{
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))a4)(a1, a2, a3);
  return 0LL;
}
