/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 520,
    v2);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Concurrency::details::_Task_impl_base *)((char *)this + 368));
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
