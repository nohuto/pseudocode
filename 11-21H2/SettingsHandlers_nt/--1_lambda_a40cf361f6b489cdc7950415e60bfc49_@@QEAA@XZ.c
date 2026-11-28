/*
 * XREFs of ??1_lambda_a40cf361f6b489cdc7950415e60bfc49_@@QEAA@XZ @ 0x1800EF718
 * Callers:
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$1 @ 0x1802418FE (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_a40cf361f6b489cdc7950415e60bfc49_::~_lambda_a40cf361f6b489cdc7950415e60bfc49_(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
}
