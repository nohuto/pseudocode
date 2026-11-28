/*
 * XREFs of ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1800EFA6C
 * Callers:
 *     _Concurrency::details::_CancellationTokenCallback__lambda_a40cf361f6b489cdc7950415e60bfc49___::_Exec_::_1_::dtor$0 @ 0x1802418DA (_Concurrency--details--_CancellationTokenCallback__lambda_a40cf361f6b489cdc7950415e60bfc49___--_.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD **)this;
  while ( v1 )
  {
    v2 = v1;
    v1 = (_QWORD *)v1[1];
    operator delete(v2);
  }
}
