/*
 * XREFs of ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1800E6B60
 * Callers:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x1800E6B90 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1800E7708 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     _Concurrency::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180268F04 (_Concurrency--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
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
