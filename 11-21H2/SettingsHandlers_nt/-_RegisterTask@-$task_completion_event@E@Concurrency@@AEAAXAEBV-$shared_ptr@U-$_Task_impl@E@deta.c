/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800F1FFC
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EE44C (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800EE72C (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r8

  v4 = 0;
  v5 = (struct _Mtx_internal_imp_t *)(*a1 + 24);
  v6 = _Mtx_lock(v5);
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = *a1;
  if ( *(_QWORD *)(*a1 + 112) )
  {
    v4 = 2;
  }
  else if ( *(_BYTE *)(v7 + 128) )
  {
    v4 = 1;
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( v8 == *(_QWORD *)(v7 + 16) )
    {
      std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        (char **)v7,
        (char *)v8,
        a2);
    }
    else
    {
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      v9 = a2[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      *(_QWORD *)v8 = *a2;
      *(_QWORD *)(v8 + 8) = a2[1];
      *(_QWORD *)(v7 + 8) += 16LL;
    }
  }
  _Mtx_unlock(v5);
  v12 = v4 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v13 = *a1 + 112;
      LOBYTE(v11) = 1;
      LOBYTE(v13) = 1;
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
        *a2,
        v10,
        v13,
        v11,
        *a1 + 112);
    }
  }
  else
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
      (Concurrency::details::_Task_impl_base *)*a2,
      *(_BYTE *)(*a1 + 104));
  }
}
