/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___
 *     Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2___
 * Callees:
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+38h]
  _QWORD *v18; // [rsp+90h] [rbp+40h]

  v18 = a3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v13,
    a3);
  v15 = *(_QWORD *)(v6 + 16);
  v17 = &v13;
  v16 = a2;
  v17 = (__int64 *)operator new(456LL);
  v7 = std::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj2<Concurrency::details::_Task_impl<unsigned char>>(
         (__int64)v17,
         (__int64)&v16,
         &v13);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  *a1 = v7 + 16;
  v8 = (std::_Ref_count_base *)a1[1];
  a1[1] = v7;
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  if ( a2 != 2 )
  {
    v9 = *a1;
    v12 = 0LL;
    v10 = a1[1];
    if ( v10 )
    {
      *(_QWORD *)&v12 = v9;
      *((_QWORD *)&v12 + 1) = v10;
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v9, &v12);
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
