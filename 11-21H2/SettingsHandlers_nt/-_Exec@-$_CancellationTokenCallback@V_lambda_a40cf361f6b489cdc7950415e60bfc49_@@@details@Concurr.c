/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@MEAAXXZ @ 0x1800F1480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1800638A8 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::_Exec(
        __int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  void *v5; // rcx
  _QWORD *Block; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 192);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 16), 1, 0) )
  {
    v2 = _Mtx_lock((_Mtx_t)(v1 + 24));
    if ( v2 )
    {
      std::_Throw_C_error(v2);
      __debugbreak();
    }
    v3 = *(_QWORD **)(v1 + 104);
    Block = v3;
    *(_QWORD *)(v1 + 104) = 0LL;
    *(_QWORD *)(v1 + 112) = 0LL;
    _Mtx_unlock((_Mtx_t)(v1 + 24));
    while ( v3 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke((Concurrency::details::_CancellationTokenRegistration *)*v3);
      v3 = (_QWORD *)v3[1];
    }
    _InterlockedExchange((volatile __int32 *)(v1 + 16), 2);
    v4 = Block;
    while ( v4 )
    {
      v5 = v4;
      v4 = (_QWORD *)v4[1];
      operator delete(v5);
    }
  }
}
