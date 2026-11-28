/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F27B0
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F12B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800EF9FC (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::set(Concurrency::details::_Task_impl_base ****a1)
{
  Concurrency::details::_Task_impl_base ***v2; // rdi
  char v3; // bp
  int v4; // eax
  Concurrency::details::_Task_impl_base ***v5; // rax
  Concurrency::details::_Task_impl_base ***v6; // rcx
  Concurrency::details::_Task_impl_base **v7; // rbx
  Concurrency::details::_Task_impl_base *v8; // rcx
  char *v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  Concurrency::details::_Task_impl_base **v12; // [rsp+40h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 128) || *((_BYTE *)v2 + 129) )
    return 0;
  v11 = 0LL;
  v12 = 0LL;
  v3 = 0;
  v4 = _Mtx_lock((_Mtx_t)(v2 + 3));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    __debugbreak();
  }
  v5 = *a1;
  if ( *((_BYTE *)*a1 + 128) || *((_BYTE *)v5 + 129) )
  {
    v7 = 0LL;
  }
  else
  {
    *((_BYTE *)v5 + 104) = 0;
    *((_BYTE *)*a1 + 128) = 1;
    v6 = *a1;
    v7 = 0LL;
    if ( &v11 != (__int128 *)*a1 )
    {
      v7 = *v6;
      *(_QWORD *)&v11 = *v6;
      *v6 = 0LL;
      *((_QWORD *)&v11 + 1) = v6[1];
      v6[1] = 0LL;
      v12 = v6[2];
      v6[2] = 0LL;
    }
    v3 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  if ( !v3 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v11);
    return 0;
  }
  while ( v7 != *((Concurrency::details::_Task_impl_base ***)&v11 + 1) )
  {
    v8 = *v7;
    if ( *((_DWORD *)*v7 + 2) == 2 )
    {
      v9 = (char *)v8 + 16;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, _QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(
        v8,
        v9,
        0LL,
        0LL,
        (__int64)v8 + 16);
    }
    else
    {
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v8, *((_BYTE *)*a1 + 104));
    }
    v7 += 2;
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v11);
  return 1;
}
