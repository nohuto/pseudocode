/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QEAAX_N@Z @ 0x18023BCF8
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800AD950 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_e3efcaea7c0b35a226ef85ed50_ea_1800AD950.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180232A78 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_180232A78.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18023D4E8 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  *((_BYTE *)this + 160) = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(v2);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(v2);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
