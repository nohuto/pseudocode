/*
 * XREFs of ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z
 * Callers:
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z
 * Callees:
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z
 *     ??2@YAPEAX_K@Z
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     _CxxThrowException_0
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        __int64 *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  __int64 v7; // rax
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  void **v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  if ( !*a1 )
  {
    v10 = 0LL;
    v9 = &cereal::Exception::`vftable';
    throw (Concurrency::invalid_operation *)&v9;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(200LL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6);
  *(_QWORD *)v6 = &Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::`vftable';
  v7 = *a3;
  if ( *a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  *((_QWORD *)v6 + 24) = v7;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
