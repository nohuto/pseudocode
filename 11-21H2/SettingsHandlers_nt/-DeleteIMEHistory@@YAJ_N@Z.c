/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C08B0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C0EA0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005B7D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180063AB0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800EE938 (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800EF0CC (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800EF160 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800EF1F4 (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800EF288 (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800EF9FC (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F2260 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DeleteIMEHistory()
{
  Concurrency::task_options *v0; // rax
  __int64 v1; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_28234a5da7300f4b318342b252b5c4b8; // rax
  Concurrency::task_options *v3; // rax
  __int64 v4; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_05c8e75cd69bad7926271c4f6803d06d; // rax
  Concurrency::details::_Task_impl_base **v6; // rbx
  char *v7; // rdi
  char *v8; // rbx
  Concurrency::task_options *v9; // rax
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_8b59e9fea287441c9f24b7cbbb7115d6; // rax
  char *v12; // rbx
  Concurrency::task_options *v13; // rax
  __int64 v14; // rdx
  Concurrency::details::_Task_impl_base **task__lambda_67376dacdcbc8defca871dffbe4ae28f; // rax
  _QWORD *v16; // rbx
  Concurrency::task_options *v17; // rax
  const char *v18; // rdx
  __int128 v20; // [rsp+28h] [rbp-49h] BYREF
  char *v21; // [rsp+38h] [rbp-39h]
  Concurrency::details::_Task_impl_base *v22[2]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v24[104]; // [rsp+60h] [rbp-11h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v24);
  LOBYTE(v1) = 0;
  task__lambda_28234a5da7300f4b318342b252b5c4b8 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
                                                    v22,
                                                    v1,
                                                    (__int64)v0);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    (char **)&v20,
    0LL,
    task__lambda_28234a5da7300f4b318342b252b5c4b8);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
  v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v24);
  LOBYTE(v4) = 0;
  task__lambda_05c8e75cd69bad7926271c4f6803d06d = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
                                                    v22,
                                                    v4,
                                                    (__int64)v3);
  v6 = (Concurrency::details::_Task_impl_base **)*((_QWORD *)&v20 + 1);
  v7 = v21;
  if ( *((char **)&v20 + 1) == v21 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (char **)&v20,
      *((char **)&v20 + 1),
      task__lambda_05c8e75cd69bad7926271c4f6803d06d);
    v7 = v21;
    v8 = (char *)*((_QWORD *)&v20 + 1);
  }
  else
  {
    **((_QWORD **)&v20 + 1) = 0LL;
    v6[1] = 0LL;
    *v6 = *task__lambda_05c8e75cd69bad7926271c4f6803d06d;
    v6[1] = task__lambda_05c8e75cd69bad7926271c4f6803d06d[1];
    *task__lambda_05c8e75cd69bad7926271c4f6803d06d = 0LL;
    task__lambda_05c8e75cd69bad7926271c4f6803d06d[1] = 0LL;
    v8 = (char *)(v6 + 2);
    *((_QWORD *)&v20 + 1) = v8;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v24);
  LOBYTE(v10) = 0;
  task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(
                                                    v22,
                                                    v10,
                                                    (__int64)v9);
  if ( v8 == v7 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (char **)&v20,
      v8,
      task__lambda_8b59e9fea287441c9f24b7cbbb7115d6);
    v7 = v21;
    v12 = (char *)*((_QWORD *)&v20 + 1);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6;
    *((_QWORD *)v8 + 1) = task__lambda_8b59e9fea287441c9f24b7cbbb7115d6[1];
    *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = 0LL;
    task__lambda_8b59e9fea287441c9f24b7cbbb7115d6[1] = 0LL;
    v12 = v8 + 16;
    *((_QWORD *)&v20 + 1) = v12;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v24);
  LOBYTE(v14) = 0;
  task__lambda_67376dacdcbc8defca871dffbe4ae28f = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(
                                                    v22,
                                                    v14,
                                                    (__int64)v13);
  if ( v12 == v7 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (char **)&v20,
      v12,
      task__lambda_67376dacdcbc8defca871dffbe4ae28f);
    v16 = (_QWORD *)*((_QWORD *)&v20 + 1);
  }
  else
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    *(_QWORD *)v12 = *task__lambda_67376dacdcbc8defca871dffbe4ae28f;
    *((_QWORD *)v12 + 1) = task__lambda_67376dacdcbc8defca871dffbe4ae28f[1];
    *task__lambda_67376dacdcbc8defca871dffbe4ae28f = 0LL;
    task__lambda_67376dacdcbc8defca871dffbe4ae28f[1] = 0LL;
    v16 = v12 + 16;
    *((_QWORD *)&v20 + 1) = v16;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v22);
  v17 = Concurrency::task_options::task_options((Concurrency::task_options *)v24);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    v23,
    v17,
    v20,
    v16);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v24);
  if ( !v23[0] )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v18);
  Concurrency::details::_Task_impl_base::_Wait();
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v23);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v20);
  return 0LL;
}
