/*
 * XREFs of ??1?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ @ 0x1801F7AA4
 * Callers:
 *     ??1?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x1801F790C (--1-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@.c)
 *     ??_G?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801F8D70 (--_G-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettings@I.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__::_1_::dtor$0 @ 0x180276DB7 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180276DB7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted((Concurrency::details::_TaskEventLogger *)(*((_QWORD *)this + 5) + 352LL));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 6);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Concurrency::details::_ContinuationTaskHandleBase::~_ContinuationTaskHandleBase(this);
}
