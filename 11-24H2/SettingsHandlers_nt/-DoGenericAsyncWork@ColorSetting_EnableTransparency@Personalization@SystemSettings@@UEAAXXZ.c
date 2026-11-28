/*
 * XREFs of ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ @ 0x180171E90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z @ 0x18016F370 (--$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z.c)
 *     ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU?$atomic@_N@std@@@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAU?$atomic@_N@std@@@Z @ 0x18016F6CC (--$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU-$atomic@_N@std@@@ThemeSettingsTelemetry@@.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801DE56C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

  *((_BYTE *)this + 281) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180347370, a3);
  LOBYTE(v4) = *((_BYTE *)this + 280);
  v9 = (*((__int64 (__fastcall **)(__int64))this + 27))(v4);
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v8,
                    (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                    v5);
  ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,std::atomic<bool> &>(
    &v9,
    &v7,
    (char *)this + 280);
  v9 = 1;
  ImmersiveColorTelemetry::BroadcastColorChangeMessage<unsigned long>(&v9);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
  *((_BYTE *)this + 281) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180347370, v6);
}
