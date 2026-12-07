/*
 * XREFs of ??$InternalCallback@E@?$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f88dcadf2f2e3bf99c8fb7858933000d_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::wnf_subscription_state<unsigned char>::InternalCallback<unsigned char>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 1 )
  {
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             925LL,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)0x8000FFFFLL,
             (unsigned __int64)"Inconsistent state data size in WNF callback",
             v5);
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
