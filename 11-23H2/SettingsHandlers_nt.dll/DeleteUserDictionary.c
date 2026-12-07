/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Tidy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     ?CheckFluencyEngineInstalled@@YAHXZ
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DeleteUserDictionary(__int64 a1, __int64 a2)
{
  Concurrency::task_options *v2; // rax
  __int64 *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rax
  __int64 v4; // rdx
  Concurrency::task_options *v5; // rax
  __int64 *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  Concurrency::task_options *v7; // rax
  __int64 *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rax
  __int64 v9; // rdx
  Concurrency::task_options *v10; // rax
  __int64 *task__lambda_f1dbb7c63f6728a471796883cb1863c2; // rax
  __int64 v12; // rdx
  Concurrency::task_options *v13; // rax
  __int64 v15[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h]
  __int64 v18[2]; // [rsp+48h] [rbp-21h] BYREF
  Concurrency::details::_RefCounter *v19[13]; // [rsp+58h] [rbp-11h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, a2);
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                    v15,
                                                    0LL,
                                                    (__int64)v2);
  std::vector<Concurrency::task<void>>::push_back((__int64)&v16, task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v15);
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                      v15,
                                                      0LL,
                                                      (__int64)v5);
    std::vector<Concurrency::task<void>>::push_back((__int64)&v16, task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v15);
  }
  v7 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                    v15,
                                                    0LL,
                                                    (__int64)v7);
  std::vector<Concurrency::task<void>>::push_back((__int64)&v16, task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v15);
  v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v9);
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                    v15,
                                                    0LL,
                                                    (__int64)v10);
  std::vector<Concurrency::task<void>>::push_back((__int64)&v16, task__lambda_f1dbb7c63f6728a471796883cb1863c2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v15);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v12);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    v18,
    (Concurrency::details::_Task_impl_base **)v16,
    *((Concurrency::details::_Task_impl_base ***)&v16 + 1),
    (__int64)v13);
  Concurrency::task_options::~task_options(v19);
  if ( !v18[0] )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Concurrency::details::_Task_impl_base::_Wait(v18[0]);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  std::vector<Concurrency::task<void>>::_Tidy((__int64)&v16);
  return 0LL;
}
