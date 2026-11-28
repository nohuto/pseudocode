/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18015A010
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x18015A720 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_18015A720.c)
 * Callees:
 *     ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180061668 (-_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180063E30 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_::_Move @ 0x180159FF0 (std--_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_--_Move.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall ***v3)(); // rdx
  Concurrency::details::_TaskEventLogger *v4; // rbx
  _BYTE *v5; // rcx
  int v6; // esi
  _BYTE *v7; // rdx
  int v8; // eax
  struct _Mtx_internal_imp_t *v9; // rcx
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-39h] BYREF
  __int128 v11; // [rsp+28h] [rbp-31h]
  __int64 (__fastcall ***v12)(); // [rsp+58h] [rbp-1h]
  _BYTE v13[56]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v14; // [rsp+98h] [rbp+3Fh]

  v2 = *(_QWORD *)(a1 + 8);
  v10 = off_180268248;
  v11 = *(_OWORD *)(a1 + 24);
  v12 = &v10;
  v14 = 0LL;
  v14 = (_BYTE *)std::_Func_impl_no_alloc__lambda_e8cfff92e5fbfa878eab5f28832efc9e__long_::_Move(
                   (__int64)&v10,
                   (__int64)v13);
  if ( v12 )
  {
    v3 = &v10;
    LOBYTE(v3) = v12 != &v10;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v12)[4])(v12, v3);
    v12 = 0LL;
  }
  v4 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v4);
  v5 = v14;
  if ( !v14 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v4);
  if ( v14 )
  {
    v7 = v13;
    LOBYTE(v7) = v14 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v7);
    v14 = 0LL;
  }
  *(_DWORD *)(v2 + 368) = v6;
  v8 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
  }
  v9 = (struct _Mtx_internal_imp_t *)(v2 + 32);
  if ( *(_DWORD *)(v2 + 8) == 4 )
  {
    _Mtx_unlock(v9);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 3;
    _Mtx_unlock(v9);
    Concurrency::details::_TaskCollectionBaseImpl::_Complete((char *)(v2 + 136));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
  }
}
