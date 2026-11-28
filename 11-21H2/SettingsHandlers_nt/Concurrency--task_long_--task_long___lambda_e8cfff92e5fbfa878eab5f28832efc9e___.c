/*
 * XREFs of Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014D814
 * Callers:
 *     Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014E294 (Concurrency--create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005B30C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18005B3C4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180063C6C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r15
  char *v9; // r14
  _QWORD *v10; // r12
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8
  __int64 v14; // rcx
  __int64 v15; // rax
  void **v16; // rdx
  char v17; // di
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v22; // rdi
  char *v23; // rdx
  __int64 v24; // rax
  __int128 v26; // [rsp+28h] [rbp-B1h] BYREF
  __int64 v27; // [rsp+38h] [rbp-A1h]
  __int128 v28; // [rsp+40h] [rbp-99h] BYREF
  __int64 v29; // [rsp+50h] [rbp-89h]
  __int128 v30; // [rsp+58h] [rbp-81h] BYREF
  __int128 v31; // [rsp+68h] [rbp-71h] BYREF
  __int64 v32; // [rsp+78h] [rbp-61h]
  _QWORD v33[2]; // [rsp+80h] [rbp-59h] BYREF
  void *v34; // [rsp+90h] [rbp-49h] BYREF
  __int128 v35; // [rsp+98h] [rbp-41h]
  __int64 v36; // [rsp+A8h] [rbp-31h]
  volatile signed __int32 *v37; // [rsp+B0h] [rbp-29h]
  __int128 v38; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-1h]
  char v41[8]; // [rsp+E0h] [rbp+7h] BYREF
  char *v42; // [rsp+E8h] [rbp+Fh]
  __int64 v43; // [rsp+F8h] [rbp+1Fh]
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  v28 = 0LL;
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v28 = *(_QWORD *)a3;
  *((_QWORD *)&v28 + 1) = v6;
  v29 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v6 = *((_QWORD *)&v28 + 1);
  }
  v37 = v7;
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  v26 = 0LL;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v26 = v28;
  v27 = v29;
  v9 = (char *)operator new(0x1C8uLL);
  *(_OWORD *)v9 = 0LL;
  *((_DWORD *)v9 + 2) = 1;
  *((_DWORD *)v9 + 3) = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
  v10 = v9 + 16;
  v11 = *((_QWORD *)&v26 + 1);
  if ( *((_QWORD *)&v26 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL));
    v11 = *((_QWORD *)&v26 + 1);
  }
  v12 = v26;
  v31 = v26;
  v13 = v27;
  v32 = v27;
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v13 = v32;
    v12 = v31;
  }
  v39 = v12;
  v40 = v13;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)(v9 + 16), v8, (__int64 *)&v39);
  *v10 = &Concurrency::details::_Task_impl<long>::`vftable';
  *((_QWORD *)v9 + 56) = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v31);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v26);
  v38 = 0LL;
  v33[0] = *a1;
  *a1 = (__int64)v10;
  v33[1] = a1[1];
  a1[1] = (__int64)v9;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v33);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v38);
  if ( v8 != 2 )
  {
    v14 = *a1;
    v30 = 0LL;
    v15 = a1[1];
    if ( v15 )
    {
      *(_QWORD *)&v30 = v14;
      *((_QWORD *)&v30 + 1) = v15;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v14, &v30);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v28);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v16 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                     (Concurrency::details::_TaskCreationCallstack *)v41,
                     (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v17 = 13;
    v18 = *v16;
  }
  else
  {
    v18 = retaddr;
    v35 = 0LL;
    v36 = 0LL;
    v34 = retaddr;
    v16 = &v34;
    v17 = 14;
  }
  v19 = *a1;
  *(_QWORD *)(v19 + 320) = v18;
  v20 = (__int64)(v16 + 1);
  if ( v19 + 328 != v20 )
    std::vector<void *>::_Copy_assign(v19 + 328, v20);
  if ( (v17 & 2) != 0 )
  {
    v17 &= ~2u;
    if ( (_QWORD)v35 )
      std::_Deallocate<16,0>((char *)v35, (v36 - v35) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (v17 & 1) != 0 && v42 )
    std::_Deallocate<16,0>(v42, (v43 - (_QWORD)v42) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + *a1 + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352), 0);
  v22 = (Concurrency::details::_Task_impl_base *)*a1;
  v23 = (char *)operator new(0x28uLL);
  *(_QWORD *)v23 = &off_1802682B8;
  *((_QWORD *)v23 + 1) = 0LL;
  *((_QWORD *)v23 + 2) = 0LL;
  v24 = a1[1];
  if ( v24 )
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
  *((_QWORD *)v23 + 1) = *a1;
  *((_QWORD *)v23 + 2) = a1[1];
  *(_QWORD *)v23 = &off_1802682A8;
  *(_OWORD *)(v23 + 24) = *a2;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v22, (void **)v23, 0);
  return a1;
}
