/*
 * XREFs of Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40___
 * Callers:
 *     Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40___
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_196b92b20d92dee8b83861cebbcfed40___
 *     memmove_0
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40___(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v7; // rdx
  void **v8; // rdx
  char v9; // di
  void *v10; // rcx
  _QWORD *v11; // rax
  void **v12; // rdx
  void **v13; // r14
  void *v14; // r12
  signed __int64 v15; // r15
  char *v16; // rbx
  __int64 v18[3]; // [rsp+20h] [rbp-60h] BYREF
  void *v19; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  void *v22; // [rsp+58h] [rbp-28h] BYREF
  char v23[32]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  Concurrency::details::_RefCounter *v25; // [rsp+D0h] [rbp+50h] BYREF

  LODWORD(v25) = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, v18);
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  v25 = (Concurrency::details::_RefCounter *)v7;
  if ( !v7 )
  {
    v7 = 2LL;
  }
  Concurrency::task<long>::_CreateImpl(a1, v7, scheduler);
  Concurrency::cancellation_token::_Clear(&v25);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(&v22, (void **)(a3 + 56));
    v9 = 1;
    LODWORD(v25) = 1;
    v10 = *v8;
  }
  else
  {
    v10 = retaddr;
    v20 = 0LL;
    v21 = 0LL;
    v19 = retaddr;
    v8 = &v19;
    v9 = 2;
    LODWORD(v25) = 2;
  }
  v11 = (_QWORD *)*a1;
  v11[40] = v10;
  v12 = v8 + 1;
  v13 = (void **)(v11 + 41);
  if ( v11 + 41 != v12 )
  {
    v14 = *v12;
    v15 = (_BYTE *)v12[1] - (_BYTE *)*v12;
    if ( v15 >> 3 > (unsigned __int64)((__int64)(v11[43] - v11[41]) >> 3) )
    {
      std::vector<void *>::_Clear_and_reserve_geometric(v13, v15 >> 3);
    }
    v16 = (char *)*v13;
    memmove_0(*v13, v14, v15);
    v13[1] = &v16[v15];
  }
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::vector<void *>::_Tidy((__int64)&v20);
  }
  if ( (v9 & 1) != 0 )
  {
    std::vector<void *>::_Tidy((__int64)v23);
  }
  Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_196b92b20d92dee8b83861cebbcfed40___(
    (Concurrency::details::_Task_impl_base **)a1,
    a2);
  return a1;
}
