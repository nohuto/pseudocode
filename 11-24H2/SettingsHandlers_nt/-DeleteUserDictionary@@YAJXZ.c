/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x18014433C
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x180116894 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180057AB8 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800A4108 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800A51BC (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800AA6C0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x18013FE60 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x180140DA8 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180142EA0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180143290 (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1801439B0 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180143A34 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x180143AB8 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x180143B3C (Concurrency--create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x180296384 (-CheckFluencyEngineInstalled@@YAHXZ.c)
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
  __int128 v15; // [rsp+20h] [rbp-49h] BYREF
  __int64 v16; // [rsp+30h] [rbp-39h]
  __int64 v17[2]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v19[104]; // [rsp+58h] [rbp-11h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, a2);
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                    v17,
                                                    0LL,
                                                    (__int64)v2);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v15, task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                      v17,
                                                      0LL,
                                                      (__int64)v5);
    std::vector<Concurrency::task<void>>::push_back((__int64 *)&v15, task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  }
  v7 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                    v17,
                                                    0LL,
                                                    (__int64)v7);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v15, task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v9);
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                    v17,
                                                    0LL,
                                                    (__int64)v10);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v15, task__lambda_f1dbb7c63f6728a471796883cb1863c2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v12);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    (__int64)v18,
    v15,
    *((__int64 *)&v15 + 1),
    (__int64)v13);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v19);
  if ( !v18[0] )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Concurrency::details::_Task_impl_base::_Wait(v18[0]);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  if ( (_QWORD)v15 )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(v15, *((__int64 *)&v15 + 1));
    std::_Deallocate<16,0>((void *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 0LL;
}
