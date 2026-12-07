/*
 * XREFs of ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z
 * Callers:
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?QueryInterface@ResourceMapCache@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
        SystemSettings::DataModel::ResourceMapCache **a1,
        _QWORD *a2)
{
  SystemSettings::DataModel::ResourceMapCache *v3; // rcx
  int Interface; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  *a2 = 0LL;
  v6 = 0LL;
  Interface = SystemSettings::DataModel::ResourceMapCache::QueryInterface(
                v3,
                &GUID_00000038_0000_0000_c000_000000000046,
                (SystemSettings::DataModel::ResourceMapCache **)&v6);
  if ( Interface >= 0 )
  {
    Interface = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v6);
  return (unsigned int)Interface;
}
