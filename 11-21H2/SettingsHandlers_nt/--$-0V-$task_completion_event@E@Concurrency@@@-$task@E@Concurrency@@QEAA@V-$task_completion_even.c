/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EE44C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005B30C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800621CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800F1FFC (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rdx
  char v10; // bl
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int128 v15; // [rsp+20h] [rbp-39h] BYREF
  __int64 v16; // [rsp+30h] [rbp-29h]
  void *v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-9h]
  _BYTE v20[8]; // [rsp+58h] [rbp-1h] BYREF
  char *v21; // [rsp+60h] [rbp+7h]
  __int64 v22; // [rsp+70h] [rbp+17h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  v15 = 0LL;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v15 = *(_QWORD *)a3;
  *((_QWORD *)&v15 + 1) = v6;
  v16 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, &v15);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v20,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v10 = 1;
    v11 = *v9;
  }
  else
  {
    v11 = retaddr;
    v18 = 0LL;
    v19 = 0LL;
    v17 = retaddr;
    v9 = &v17;
    v10 = 2;
  }
  v12 = *a1;
  *(_QWORD *)(v12 + 320) = v11;
  v13 = (__int64)(v9 + 1);
  if ( v12 + 328 != v13 )
    std::vector<void *>::_Copy_assign(v12 + 328, v13);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    if ( (_QWORD)v18 )
      std::_Deallocate<16,0>((char *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (v10 & 1) != 0 && v21 )
    std::_Deallocate<16,0>(v21, (v22 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2);
  return a1;
}
