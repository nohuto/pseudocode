/*
 * XREFs of ??1?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAA@XZ @ 0x1801C5258
 * Callers:
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x1801C5100 (--1-$_InitialTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@.c)
 *     ??_G?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801C6440 (--_G-$_PPLTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@w.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskOthers___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Settings::MultiTasking::MultiTaskOthers___lambda_01f74b10c30e10998a9a3aef24dc8ad5____::_1_::dtor$1 @ 0x180274CD1 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Settings--MultiTasking--Mul_ea_180274CD1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted((Concurrency::details::_TaskEventLogger *)(a1[1] + 352LL));
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &Concurrency::details::_TaskProcHandle::`vftable';
  *a1 = &Concurrency::details::_TaskProcHandle::`vftable';
  return result;
}
