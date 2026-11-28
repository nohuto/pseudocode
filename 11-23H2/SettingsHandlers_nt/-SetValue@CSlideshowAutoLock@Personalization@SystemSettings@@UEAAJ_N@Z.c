/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180132190
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x1800134C4 (-ResultFromLastError@@YAJXZ.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18004C2A0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18012F90C (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18018B79C (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v4; // rcx
  int Error; // ebx
  unsigned int v6; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v7; // r8
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  Error = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( Error >= 0 )
  {
    v6 = 1;
    if ( a2 )
    {
      if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v4) )
        goto LABEL_9;
      if ( SystemParametersInfoW(0xA9u, 1u, 0LL, 1u) )
      {
        Error = 0;
        goto LABEL_9;
      }
    }
    else if ( SystemParametersInfoW(0xA9u, 0, 0LL, 1u) )
    {
      Error = 0;
      goto LABEL_10;
    }
    Error = ResultFromLastError();
LABEL_9:
    if ( a2 )
    {
LABEL_11:
      WinSqmSetDWORD(0LL, 12663LL, v6);
      v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                        (SystemSettings::Personalization *)v10,
                        (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                        v7);
      ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v9, (char *)&v11);
      return (unsigned int)Error;
    }
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  return (unsigned int)Error;
}
