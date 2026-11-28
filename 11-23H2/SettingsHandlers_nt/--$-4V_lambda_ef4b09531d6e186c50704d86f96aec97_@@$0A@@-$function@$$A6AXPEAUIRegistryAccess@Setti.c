/*
 * XREFs of ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z @ 0x180246CA8
 * Callers:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x180246F8C (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x180114840 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_ef4b09531d6e186c50704d86f96aec97_,0>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 v4; // rdx
  __int64 v5; // rdx
  void **v7; // [rsp+20h] [rbp-98h] BYREF
  __int128 v8; // [rsp+28h] [rbp-90h]
  void ***v9; // [rsp+58h] [rbp-60h]
  _BYTE v10[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v11; // [rsp+98h] [rbp-20h]

  v2 = *a2;
  v11 = 0LL;
  v7 = &std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v8 = v2;
  v9 = &v7;
  std::_Func_class<void,>::_Reset_move((__int64)v10, (__int64)&v7);
  std::_Func_class<void,>::_Reset_move((__int64)&v7, a1);
  std::_Func_class<void,>::_Reset_move(a1, (__int64)v10);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v10,
    v4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)&v7,
    v5);
  return a1;
}
