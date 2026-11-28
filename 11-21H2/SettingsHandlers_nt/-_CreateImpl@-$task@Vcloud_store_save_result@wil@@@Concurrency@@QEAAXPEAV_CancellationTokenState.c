/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800E0750
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DACEC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801B6880 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801B6A94 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18005B3C4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180063C6C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  char *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-49h] BYREF
  __int64 v16; // [rsp+30h] [rbp-39h]
  __int128 v17; // [rsp+38h] [rbp-31h] BYREF
  __int128 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-11h]
  _QWORD v20[2]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v21; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+90h] [rbp+27h]

  v15 = 0LL;
  v6 = a3[1];
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = a3[1];
  }
  *(_QWORD *)&v15 = *a3;
  *((_QWORD *)&v15 + 1) = v6;
  v16 = a3[2];
  v7 = (char *)operator new(0x1C8uLL);
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
  v8 = v7 + 16;
  v9 = *((_QWORD *)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL));
    v9 = *((_QWORD *)&v15 + 1);
  }
  v10 = v15;
  v18 = v15;
  v11 = v16;
  v19 = v16;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v11 = v19;
    v10 = v18;
  }
  v22 = v10;
  v23 = v11;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)(v7 + 16), a2, (__int64 *)&v22);
  *v8 = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  *((_QWORD *)v7 + 48) = 0LL;
  *((_QWORD *)v7 + 56) = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v18);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v15);
  v21 = 0LL;
  v20[0] = *a1;
  *a1 = (__int64)v8;
  v20[1] = a1[1];
  a1[1] = (__int64)v7;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v20);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v21);
  if ( a2 != 2 )
  {
    v12 = *a1;
    v17 = 0LL;
    v13 = a1[1];
    if ( v13 )
    {
      *(_QWORD *)&v17 = v12;
      *((_QWORD *)&v17 + 1) = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v12, &v17);
  }
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)a3);
}
