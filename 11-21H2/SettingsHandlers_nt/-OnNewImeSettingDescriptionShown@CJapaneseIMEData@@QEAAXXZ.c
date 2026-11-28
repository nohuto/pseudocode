/*
 * XREFs of ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800F0418
 * Callers:
 *     ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB7A0 (--0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800ECF50 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     <none>
 */

void __fastcall CJapaneseIMEData::OnNewImeSettingDescriptionShown(CJapaneseIMEData *this)
{
  int v1; // ebx
  int Data; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  DWORD cbData; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v1 = 0;
  cbData = 4;
  Data = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
          L"NewImeSettingDescriptionCount",
          0x10u,
          0LL,
          &Data,
          &cbData) )
    v1 = Data + 1;
  Data = v1;
  RegSetKeyValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
    L"NewImeSettingDescriptionCount",
    4u,
    &Data,
    cbData);
}
