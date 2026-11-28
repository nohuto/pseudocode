/*
 * XREFs of ?GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D9B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z @ 0x1800DB09C (-SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::GetNamedValue(
        PVOID pv,
        SystemSettings::DataModel *this,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int v11; // r8d
  int String; // ebx
  __int64 v13; // rdx
  unsigned int v14; // r8d
  struct _SYSTEMTIME v15; // [rsp+40h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR LCData[152]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TimeStr[152]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_1802EE0A8, v6) )
  {
    v15 = SystemTime;
    SystemSettings::DataModel::CDateTimeStatusSetting::SetTimer(pv, &v15);
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, 0x79u, LCData, 150) )
    {
      v9 = 149LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    memset_0(TimeStr, 0, 0x12CuLL);
    if ( !GetTimeFormatEx(0LL, 0, &SystemTime, LCData, TimeStr, 150) )
    {
      v9 = 158LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(TimeStr, a3, v11);
    if ( String < 0 )
    {
      v13 = 160LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_1802EE0C0, v7) )
  {
    memset_0(TimeStr, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, 0x20u, TimeStr, 150) )
    {
      v9 = 169LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, TimeStr, LCData, 150, 0LL) )
    {
      v9 = 179LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(LCData, a3, v14);
    if ( String < 0 )
    {
      v13 = 181LL;
      goto LABEL_9;
    }
    return 0LL;
  }
  return 2147942487LL;
}
