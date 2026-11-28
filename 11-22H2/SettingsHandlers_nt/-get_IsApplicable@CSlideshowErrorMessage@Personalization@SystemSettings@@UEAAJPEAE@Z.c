/*
 * XREFs of ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135590
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAK@Z @ 0x18012FAEC (--$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180187788 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        bool *a2)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  __int128 *PageSessionId; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  bool v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180388100);
  v4 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)(unsigned int)dword_180388308;
  v10 = (int)dword_180388308;
  *a2 = (unsigned int)dword_180388308 > 1;
  PageSessionId = (__int128 *)SystemSettings::Personalization::GetPageSessionId(
                                (SystemSettings::Personalization *)v8,
                                (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                                v4);
  v9 = *a2;
  v7 = *PageSessionId;
  ThemeSettingsTelemetry::LockScreenSlideshowErrorDisplayed<_GUID,bool,unsigned long>(&v7, (char *)&v9, &v10);
  return 0LL;
}
