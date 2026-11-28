/*
 * XREFs of ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x180104DF8
 * Callers:
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x180102CD0 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180105140 (-get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  LSTATUS DWORD; // eax
  unsigned int v3; // edx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
            (const WCHAR *)L"AllowUserInfoAccess",
            &v4);
  v3 = 0;
  *((_BYTE *)this + 216) = 1;
  if ( DWORD >= 0 )
    v3 = v4;
  *((_DWORD *)this + 53) = v3;
  *((_BYTE *)this + 208) = v3 != 0;
}
