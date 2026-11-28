/*
 * XREFs of ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x180062350
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___ @ 0x180059764 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___ @ 0x180059AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_68c6463c4b8047899deeeaa0916c17d5___ @ 0x1801BFCE8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_e0fe0305bf9e3cbc5cf0667e9a7e9f6b___ @ 0x1801BFFEC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005B30C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x18005B520 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::details::_ThenImplOptions::_CreateOptions(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  char v8; // bl
  __int64 v9; // rsi
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  char v13; // bl
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r14
  int v17; // r12d
  Concurrency::details::_TaskCreationCallstack *v18; // rcx
  __int64 v19; // rax
  char v20; // bl
  struct Concurrency::details::_TaskCreationCallstack *v21; // rax
  __int128 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  char *v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[8]; // [rsp+88h] [rbp-78h] BYREF
  char v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  _BYTE v36[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  _BYTE v39[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  _BYTE v42[8]; // [rsp+E8h] [rbp-18h] BYREF
  char *v43; // [rsp+F0h] [rbp-10h]
  __int128 v44; // [rsp+F8h] [rbp-8h]
  char v45; // [rsp+108h] [rbp+8h]
  _BYTE v46[8]; // [rsp+110h] [rbp+10h] BYREF
  char *v47; // [rsp+118h] [rbp+18h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  _BYTE v49[80]; // [rsp+130h] [rbp+30h] BYREF
  volatile signed __int32 *v50; // [rsp+198h] [rbp+98h]

  v8 = 0;
  if ( *((_BYTE *)a2 + 88) )
  {
    v9 = a2[3];
    v8 = 1;
    v10 = (volatile signed __int32 *)v9;
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    else
      v9 = 2LL;
  }
  else
  {
    v9 = 0LL;
    v10 = v50;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( v10 )
    {
      if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  if ( *((_BYTE *)a2 + 89) )
  {
    v11 = a2[1];
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v11 = a2[1];
    }
    v40 = v11;
    v41 = a2[2];
    v12 = v39;
    v13 = v8 | 2;
    v14 = *a2;
  }
  else
  {
    v15 = a4[1];
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      v15 = a4[1];
    }
    v37 = v15;
    v38 = a4[2];
    v12 = v36;
    v13 = v8 | 4;
    v14 = *a4;
  }
  *(_QWORD *)&v23 = v14;
  v16 = v12[1];
  *((_QWORD *)&v23 + 1) = v16;
  *v12 = 0LL;
  v12[1] = 0LL;
  v24 = v12[2];
  if ( (v13 & 4) != 0 )
  {
    v13 &= ~4u;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v36);
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v39);
  }
  Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)v31, (void *)a2[4]);
  v32 = *((_BYTE *)a2 + 40);
  v17 = -(v32 != 0);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v31);
  v45 = *((_BYTE *)a2 + 48);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v46,
    (const struct Concurrency::details::_TaskCreationCallstack *)(a2 + 7));
  if ( v45 )
  {
    v18 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
            (Concurrency::details::_TaskCreationCallstack *)v42,
            (const struct Concurrency::details::_TaskCreationCallstack *)v46);
    v19 = *(_QWORD *)v18;
    v20 = v13 | 0x48;
  }
  else
  {
    v34 = 0LL;
    v35 = 0LL;
    v33 = 0LL;
    v18 = (Concurrency::details::_TaskCreationCallstack *)&v33;
    v19 = 0LL;
    v20 = v13 | 0x50;
  }
  v25 = v19;
  v26 = (char *)*((_QWORD *)v18 + 1);
  v27 = *((_QWORD *)v18 + 2);
  v28 = *((_QWORD *)v18 + 3);
  *((_QWORD *)v18 + 1) = 0LL;
  *((_QWORD *)v18 + 2) = 0LL;
  *((_QWORD *)v18 + 3) = 0LL;
  if ( (v20 & 0x10) != 0 )
  {
    v20 &= ~0x10u;
    if ( (_QWORD)v34 )
      std::_Deallocate<16,0>((char *)v34, (v35 - v34) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (v20 & 8) != 0 && v43 )
  {
    std::_Deallocate<16,0>(v43, (*((_QWORD *)&v44 + 1) - (_QWORD)v43) & 0xFFFFFFFFFFFFFFF8uLL);
    v43 = 0LL;
    v44 = 0LL;
  }
  v21 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
          (Concurrency::details::_TaskCreationCallstack *)v49,
          (const struct Concurrency::details::_TaskCreationCallstack *)&v25);
  v29 = 0LL;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v29 = v23;
  v30 = v24;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(a1, v9, a3, &v29, v21, v17);
  if ( v26 )
    std::_Deallocate<16,0>(v26, (v28 - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v47 )
    std::_Deallocate<16,0>(v47, (v48 - (_QWORD)v47) & 0xFFFFFFFFFFFFFFF8uLL);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v23);
  return a1;
}
