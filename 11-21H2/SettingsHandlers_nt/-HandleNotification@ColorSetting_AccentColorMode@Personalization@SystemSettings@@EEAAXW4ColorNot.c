/*
 * XREFs of ?HandleNotification@ColorSetting_AccentColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x18010EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$AutoColorChanged@AEAJU_GUID@@_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@$$QEA_N@Z @ 0x180107CDC (--$AutoColorChanged@AEAJU_GUID@@_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@$$QEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B1A0 (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::HandleNotification(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+58h] [rbp+10h] BYREF
  int IsAutoColorEnabled; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    IsAutoColorEnabled = SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(0);
    v6 = 0;
    v4 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v5,
                      (struct _GUID *)((a1 - 192) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 208) >> 64)),
                      (struct SystemSettings::DataModel::ISettingItemTelemetry *)(a1 - 192));
    ThemeSettingsTelemetry::AutoColorChanged<long &,_GUID,bool>(&IsAutoColorEnabled, &v4, &v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v3);
  }
}
