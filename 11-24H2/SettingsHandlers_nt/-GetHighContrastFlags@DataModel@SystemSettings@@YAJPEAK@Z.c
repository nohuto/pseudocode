/*
 * XREFs of ?GetHighContrastFlags@DataModel@SystemSettings@@YAJPEAK@Z @ 0x1800AE5D4
 * Callers:
 *     ?GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF500 (-GetValue@CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B3150 (-get_IsEnabled@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B31B0 (-get_IsEnabled@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

signed int __fastcall SystemSettings::DataModel::GetHighContrastFlags(
        SystemSettings::DataModel *this,
        unsigned int *a2)
{
  int pvParam; // [rsp+20h] [rbp-238h] BYREF
  int v5; // [rsp+24h] [rbp-234h]
  _BYTE *v6; // [rsp+28h] [rbp-230h]
  _BYTE v7[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( !this )
    return -2147024809;
  v5 = 0;
  pvParam = 16;
  memset_0(v7, 0, 0x208uLL);
  v6 = v7;
  if ( !SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return ResultFromKnownLastError();
  *(_DWORD *)this = v5;
  return 0;
}
