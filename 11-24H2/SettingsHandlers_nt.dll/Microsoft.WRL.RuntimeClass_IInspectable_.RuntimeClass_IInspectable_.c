/*
 * XREFs of ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(_QWORD *a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  a1[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
