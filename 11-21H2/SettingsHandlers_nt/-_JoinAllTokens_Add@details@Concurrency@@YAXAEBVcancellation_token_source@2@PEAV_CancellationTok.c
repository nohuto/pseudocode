/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1800F1550
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x1800EF31C (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::_JoinAllTokens_Add(
        volatile signed __int32 **this,
        const struct Concurrency::cancellation_token_source *a2,
        struct Concurrency::details::_CancellationTokenState *a3)
{
  volatile signed __int32 *v4; // rdi
  Concurrency::details::_CancellationTokenState *v5; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v6; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+20h] BYREF

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    v5 = a2;
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    v4 = *this;
    if ( *this )
      _InterlockedIncrement(v4 + 2);
    v7 = v4;
    Concurrency::cancellation_token::register_callback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
      &v5,
      &v6,
      (__int64 *)&v7);
    if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(const struct Concurrency::cancellation_token_source *))(*(_QWORD *)a2 + 8LL))(a2);
  }
}
