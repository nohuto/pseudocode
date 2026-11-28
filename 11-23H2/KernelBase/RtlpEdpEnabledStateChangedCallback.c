/*
 * XREFs of RtlpEdpEnabledStateChangedCallback @ 0x1800F42D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RtlpEdpEnabledStateChangedCallback(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  _BOOL8 v6; // rcx

  v6 = 0LL;
  if ( a2 && a6 == 4 )
    v6 = *a5 != 0;
  ((void (__fastcall *)(_BOOL8, _QWORD, PWNF_TYPE_ID))*a4)(v6, a4[1], a3);
  return 0LL;
}
