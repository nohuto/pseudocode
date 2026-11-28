/*
 * XREFs of ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180107660
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001CB7C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800870DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801075A4 (-TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AF68 (-SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1801B1F3C (-StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV-$function@$$A6AXXZ@std.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1802E5810 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1802E5880 (-_CancelAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_class<void,>::operator()(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
    JUMPOUT(0x180107696LL);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
