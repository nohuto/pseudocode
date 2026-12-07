/*
 * XREFs of ?SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ColorPrevalenceTitleBarChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::SetValue(
        __int64 (__fastcall **this)(SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *),
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *v2; // rbx
  __int64 (__fastcall *v3)(SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *); // rax
  int v4; // edi
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *)this;
  v3 = this[27];
  LOBYTE(this) = a2;
  v9 = v3((SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *)this);
  v4 = v9;
  *(struct _GUID *)v6 = *SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v7,
                           (struct _GUID *)(((unsigned __int64)v2 + 16) & -(__int64)(v2 != 0LL)),
                           (SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *)((char *)v2 + 16));
  ThemeSettingsTelemetry::ColorPrevalenceTitleBarChanged<long &,_GUID,bool &>(&v9, (__int128 *)v6, &v10);
  if ( v4 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      592LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
