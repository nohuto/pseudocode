/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F0574
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800EE5E0 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F12B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800EF9FC (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(__int64 *a1)
{
  __int64 v2; // rdi
  char v4; // r14
  int v5; // eax
  __int64 **v6; // rbx
  __int64 **v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 *v12; // r11
  __int64 v13; // rax
  _QWORD *v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 129) )
    return 0;
  v15 = 0LL;
  v16 = 0LL;
  v4 = 0;
  v5 = _Mtx_lock((_Mtx_t)(v2 + 24));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
  }
  v6 = 0LL;
  v7 = 0LL;
  if ( !*(_BYTE *)(*a1 + 129) )
  {
    *(_BYTE *)(*a1 + 129) = 1;
    v8 = *a1;
    if ( &v15 != (__int128 *)*a1 )
    {
      v6 = *(__int64 ***)v8;
      *(_QWORD *)&v15 = *(_QWORD *)v8;
      *(_QWORD *)v8 = 0LL;
      v7 = *(__int64 ***)(v8 + 8);
      *((_QWORD *)&v15 + 1) = v7;
      *(_QWORD *)(v8 + 8) = 0LL;
      v16 = *(_QWORD *)(v8 + 16);
      *(_QWORD *)(v8 + 16) = 0LL;
    }
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 24));
  v11 = *(_QWORD *)(*a1 + 112);
  if ( v4 )
  {
    while ( v6 != v7 )
    {
      v12 = *v6;
      v13 = **v6;
      if ( v11 )
      {
        LOBYTE(v10) = 1;
        LOBYTE(v9) = 1;
        (*(void (__fastcall **)(__int64 *, __int64, __int64))(v13 + 8))(v12, v9, v10);
      }
      else
      {
        v14 = v12 + 2;
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD, _QWORD, __int64 *))(v13 + 8))(v12, v14, 0LL, 0LL, v12 + 2);
      }
      v6 += 2;
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v15);
  return v4;
}
