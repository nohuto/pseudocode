/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C08B0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C0EA0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180063AB0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800EE938 (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800EF9FC (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F2260 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800F30E4 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800F3178 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800F320C (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x1800F32A0 (Concurrency--create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F3CD0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@A.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18021DB0C (-CheckFluencyEngineInstalled@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 DeleteUserDictionary(void)
{
  Concurrency::task_options *v0; // rax
  __int64 v1; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rax
  unsigned int v3; // r8d
  Concurrency::task_options *v4; // rax
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  Concurrency::details::_Task_impl_base **v7; // rbx
  char *v8; // rbx
  Concurrency::task_options *v9; // rax
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rax
  Concurrency::details::_Task_impl_base **v12; // rbx
  Concurrency::task_options *v13; // rax
  __int64 v14; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_f1dbb7c63f6728a471796883cb1863c2; // rax
  Concurrency::details::_Task_impl_base **v16; // rbx
  Concurrency::task_options *v17; // rax
  const char *v18; // rdx
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  char *v21; // [rsp+50h] [rbp-B0h]
  __int64 v22[2]; // [rsp+58h] [rbp-A8h] BYREF
  Concurrency::details::_Task_impl_base *v23[2]; // [rsp+68h] [rbp-98h] BYREF
  Concurrency::details::_Task_impl_base *v24[2]; // [rsp+78h] [rbp-88h] BYREF
  Concurrency::details::_Task_impl_base *v25[2]; // [rsp+88h] [rbp-78h] BYREF
  Concurrency::details::_Task_impl_base *v26[2]; // [rsp+98h] [rbp-68h] BYREF
  char v27[96]; // [rsp+A8h] [rbp-58h] BYREF
  char v28[96]; // [rsp+108h] [rbp+8h] BYREF
  char v29[96]; // [rsp+168h] [rbp+68h] BYREF
  char v30[96]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v31[120]; // [rsp+228h] [rbp+128h] BYREF
  int v32; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v33; // [rsp+2B4h] [rbp+1B4h]
  __int64 v34; // [rsp+2B8h] [rbp+1B8h]
  char v35; // [rsp+2C0h] [rbp+1C0h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v27);
  LOBYTE(v1) = 0;
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                    v23,
                                                    v1,
                                                    (__int64)v0);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    (char **)&v20,
    0LL,
    task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v23);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v34 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fluency>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl,
                       &v35);
    v3 = v34;
  }
  v32 = 0;
  v33 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803489E8,
    0xD00B58u,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v32,
    1,
    3);
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v28);
    LOBYTE(v5) = 0;
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                      v24,
                                                      v5,
                                                      (__int64)v4);
    v7 = (Concurrency::details::_Task_impl_base **)*((_QWORD *)&v20 + 1);
    if ( *((char **)&v20 + 1) == v21 )
    {
      std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        (char **)&v20,
        *((char **)&v20 + 1),
        task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
      v8 = (char *)*((_QWORD *)&v20 + 1);
    }
    else
    {
      **((_QWORD **)&v20 + 1) = 0LL;
      v7[1] = 0LL;
      *v7 = *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7;
      v7[1] = task__lambda_b9c05e71b9388a44223d0384fc7f3fe7[1];
      *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = 0LL;
      task__lambda_b9c05e71b9388a44223d0384fc7f3fe7[1] = 0LL;
      v8 = (char *)(v7 + 2);
      *((_QWORD *)&v20 + 1) = v8;
    }
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v24);
  }
  else
  {
    v8 = (char *)*((_QWORD *)&v20 + 1);
  }
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v29);
  LOBYTE(v10) = 0;
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                    v25,
                                                    v10,
                                                    (__int64)v9);
  if ( v8 == v21 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (char **)&v20,
      v8,
      task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
    v12 = (Concurrency::details::_Task_impl_base **)*((_QWORD *)&v20 + 1);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = *task__lambda_91a0b82df6779c4125b92fdfa74fdac6;
    *((_QWORD *)v8 + 1) = task__lambda_91a0b82df6779c4125b92fdfa74fdac6[1];
    *task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = 0LL;
    task__lambda_91a0b82df6779c4125b92fdfa74fdac6[1] = 0LL;
    v12 = (Concurrency::details::_Task_impl_base **)(v8 + 16);
    *((_QWORD *)&v20 + 1) = v12;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v25);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v30);
  LOBYTE(v14) = 0;
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                    v26,
                                                    v14,
                                                    (__int64)v13);
  if ( v12 == (Concurrency::details::_Task_impl_base **)v21 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (char **)&v20,
      (char *)v12,
      task__lambda_f1dbb7c63f6728a471796883cb1863c2);
    v16 = (Concurrency::details::_Task_impl_base **)*((_QWORD *)&v20 + 1);
  }
  else
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    *v12 = *task__lambda_f1dbb7c63f6728a471796883cb1863c2;
    v12[1] = task__lambda_f1dbb7c63f6728a471796883cb1863c2[1];
    *task__lambda_f1dbb7c63f6728a471796883cb1863c2 = 0LL;
    task__lambda_f1dbb7c63f6728a471796883cb1863c2[1] = 0LL;
    v16 = v12 + 2;
    *((_QWORD *)&v20 + 1) = v16;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v26);
  v17 = Concurrency::task_options::task_options((Concurrency::task_options *)v31);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    v22,
    (__int64)v17,
    (Concurrency::details::_Task_impl_base **)v20,
    v16);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v31);
  if ( !v22[0] )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v18);
  Concurrency::details::_Task_impl_base::_Wait(v22[0]);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v20);
  return 0LL;
}
