/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z
 *     _std::_Construct_in_place_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____Concurrency::details::_CancellationTokenState___&_Concurrency::scheduler_ptr_&__::_1_::dtor$4
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ??1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 9);
  if ( v2 != (Concurrency::details::_RefCounter *)2 )
  {
    Concurrency::details::_RefCounter::_Release(v2);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)this + 232);
  Concurrency::details::_TaskCollectionBaseImpl::~_TaskCollectionBaseImpl((Concurrency::details::_Task_impl_base *)((char *)this + 88));
  _Mtx_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
