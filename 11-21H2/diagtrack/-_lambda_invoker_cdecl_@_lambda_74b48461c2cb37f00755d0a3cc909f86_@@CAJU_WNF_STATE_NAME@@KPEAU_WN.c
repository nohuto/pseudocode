/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_74b48461c2cb37f00755d0a3cc909f86_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18019BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180178B1C (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_74b48461c2cb37f00755d0a3cc909f86_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 != 4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x38B,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        a4);
    v6 = *((_QWORD *)a4 + 16);
    if ( !v6 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
    (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 32LL))(v6, a5, a3);
  }
  return 0LL;
}
