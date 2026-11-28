/*
 * XREFs of ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ @ 0x18011C060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU?$atomic@_N@std@@@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAU?$atomic@_N@std@@@Z @ 0x180119700 (--$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU-$atomic@_N@std@@@ThemeSettingsTelemetry@@.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::DoGenericAsyncWork(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  unsigned int v6; // r8d
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, a3);
  LOBYTE(v4) = *((_BYTE *)this + 248);
  v9 = (*((__int64 (__fastcall **)(__int64))this + 27))(v4);
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v8,
                    (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                    v5);
  ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,std::atomic<bool> &>(
    &v9,
    &v7,
    (char *)this + 248);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
  *((_BYTE *)this + 249) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, v6);
}
