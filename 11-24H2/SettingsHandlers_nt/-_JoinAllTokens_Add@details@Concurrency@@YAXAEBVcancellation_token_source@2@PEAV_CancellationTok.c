/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1801428D4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180142A28 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800A9228 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800AA850 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x180140CF8 (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180141458 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_JoinAllTokens_Add(
        volatile signed __int32 **this,
        const struct Concurrency::cancellation_token_source *a2,
        struct Concurrency::details::_CancellationTokenState *a3)
{
  volatile signed __int32 *v3; // rax
  Concurrency::details::_RefCounter *v4; // [rsp+38h] [rbp+10h] BYREF
  Concurrency::details::_RefCounter *v5; // [rsp+40h] [rbp+18h] BYREF
  Concurrency::details::_RefCounter *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    v5 = a2;
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    v3 = *this;
    if ( *this )
      _InterlockedIncrement(v3 + 2);
    v4 = (Concurrency::details::_RefCounter *)v3;
    Concurrency::cancellation_token::register_callback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
      &v5,
      &v6,
      (__int64 *)&v4);
    if ( v6 )
      Concurrency::details::_RefCounter::_Release(v6);
    Concurrency::cancellation_token_source::~cancellation_token_source(&v4);
    Concurrency::cancellation_token::_Clear(&v5);
  }
}
