/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x18015A720
 * Callers:
 *     <none>
 * Callees:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18015A010 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f2883_ea_18015A010.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
  }
  v4 = (struct _Mtx_internal_imp_t *)(v2 + 32);
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    v5 = *(_QWORD *)(a1 + 8);
    v6 = v5 + 16;
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(v5, v6, 0LL, 0LL, v5 + 16);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    _Mtx_unlock(v4);
    Concurrency::task_long_::_InitialTaskHandle_long__lambda_e8cfff92e5fbfa878eab5f28832efc9e__Concurrency::details::_TypeSelectorNoAsync_::_Perform(a1);
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL));
  }
}
