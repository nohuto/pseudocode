/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180125520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180122B84 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        char a2)
{
  unsigned __int32 v4; // eax
  int v5; // ebx
  unsigned int v6; // edi
  signed int LastError; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v8; // r8
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  char v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  v13 = a2 != 0;
  v4 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         4u,
         &v13,
         4u);
  if ( !v4 )
  {
    v5 = 0;
    goto LABEL_5;
  }
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         2351LL,
         (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
         (const char *)v4);
  if ( v5 >= 0 )
  {
LABEL_5:
    v6 = 1;
    if ( a2 )
    {
      if ( (int)SHRegGetBOOL(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                  L"SlideshowEnabled",
                  &v13) < 0
        || !v13 )
      {
        goto LABEL_16;
      }
      if ( SystemParametersInfoW(0xA9u, 1u, 0LL, 1u) )
      {
        v5 = 0;
        goto LABEL_16;
      }
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError <= 0 )
      {
LABEL_16:
        if ( a2 )
        {
LABEL_18:
          WinSqmSetDWORD(0LL, 12663LL, v6);
          v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v11,
                             (struct _GUID *)this + 1,
                             v8);
          ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v10, &v14);
          return (unsigned int)v5;
        }
LABEL_17:
        v6 = 0;
        goto LABEL_18;
      }
    }
    else
    {
      if ( SystemParametersInfoW(0xA9u, 0, 0LL, 1u) )
      {
        v5 = 0;
        goto LABEL_17;
      }
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError <= 0 )
        goto LABEL_17;
    }
    v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_16;
  }
  return (unsigned int)v5;
}
