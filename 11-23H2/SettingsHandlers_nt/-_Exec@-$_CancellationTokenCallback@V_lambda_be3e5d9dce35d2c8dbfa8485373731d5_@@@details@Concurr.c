/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@MEAAXXZ @ 0x180064A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180063278 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::_Exec(
        __int64 a1)
{
  __int64 v1; // rdx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int128 v4; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 8);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(_OWORD *)(a1 + 192);
        goto LABEL_7;
      }
    }
  }
  v4 = 0LL;
LABEL_7:
  if ( (_QWORD)v4 )
    Concurrency::details::_Task_impl_base::_Cancel((Concurrency::details::_Task_impl_base *)v4, 0LL);
  if ( *((_QWORD *)&v4 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v4 + 1));
}
