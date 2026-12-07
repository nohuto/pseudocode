/*
 * XREFs of ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this)
{
  const CHAR *v1; // rdx
  char v2; // bl
  LSTATUS ValueW; // eax
  int v4; // ecx
  const CHAR *v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  DWORD pcbData[4]; // [rsp+40h] [rbp-8B8h] BYREF
  _BYTE pvData[2192]; // [rsp+50h] [rbp-8A8h] BYREF

  v2 = 0;
  if ( IsPPIEdition() )
  {
    memset_0(pvData, 0, sizeof(pvData));
    pcbData[0] = 2192;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PPI\\WelcomeSettings",
               L"CurrentBackgroundPath",
               2u,
               0LL,
               pvData,
               pcbData);
    v4 = -2147024896;
    if ( ValueW <= 0 )
    {
      v4 = ValueW;
    }
    return v4 >= 0;
  }
  else
  {
    if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, v1)
      || SHWindowsPolicy(POLID_NoLockScreen, v6)
      || SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v7) )
    {
      return 1;
    }
    return v2;
  }
}
