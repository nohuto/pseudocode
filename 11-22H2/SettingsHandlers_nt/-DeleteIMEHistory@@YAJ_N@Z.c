/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E747C
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x1800C1E38 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180065110 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E6164 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E61E8 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800E626C (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800E62F0 (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x1800E64C0 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ?_Tidy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXXZ @ 0x1800E89F8 (-_Tidy@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@AEAAXXZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8A40 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800E8E70 (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DeleteIMEHistory(__int64 a1, __int64 a2)
{
  Concurrency::task_options *v2; // rax
  __int64 *task__lambda_28234a5da7300f4b318342b252b5c4b8; // rax
  __int64 v4; // rdx
  Concurrency::task_options *v5; // rax
  __int64 *task__lambda_05c8e75cd69bad7926271c4f6803d06d; // rax
  __int64 v7; // rdx
  Concurrency::task_options *v8; // rax
  __int64 *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6; // rax
  __int64 v10; // rdx
  Concurrency::task_options *v11; // rax
  __int64 *task__lambda_67376dacdcbc8defca871dffbe4ae28f; // rax
  __int64 v13; // rdx
  Concurrency::task_options *v14; // rax
  __int64 v16[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h]
  _QWORD v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v20[104]; // [rsp+58h] [rbp-11h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, a2);
  task__lambda_28234a5da7300f4b318342b252b5c4b8 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
                                                    v16,
                                                    0LL,
                                                    (__int64)v2);
  std::vector<Concurrency::task<void>>::push_back(&v17, task__lambda_28234a5da7300f4b318342b252b5c4b8);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v16);
  v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v4);
  task__lambda_05c8e75cd69bad7926271c4f6803d06d = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
                                                    v16,
                                                    0LL,
                                                    (__int64)v5);
  std::vector<Concurrency::task<void>>::push_back(&v17, task__lambda_05c8e75cd69bad7926271c4f6803d06d);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v16);
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v7);
  task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(
                                                    v16,
                                                    0LL,
                                                    (__int64)v8);
  std::vector<Concurrency::task<void>>::push_back(&v17, task__lambda_8b59e9fea287441c9f24b7cbbb7115d6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v16);
  v11 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v10);
  task__lambda_67376dacdcbc8defca871dffbe4ae28f = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(
                                                    v16,
                                                    0LL,
                                                    (__int64)v11);
  std::vector<Concurrency::task<void>>::push_back(&v17, task__lambda_67376dacdcbc8defca871dffbe4ae28f);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v16);
  v14 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v13);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    (__int64)v19,
    v17,
    *((__int64 *)&v17 + 1),
    (__int64)v14);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  if ( !v19[0] )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Concurrency::details::_Task_impl_base::_Wait();
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v19);
  std::vector<Concurrency::task<void>>::_Tidy(&v17);
  return 0LL;
}
