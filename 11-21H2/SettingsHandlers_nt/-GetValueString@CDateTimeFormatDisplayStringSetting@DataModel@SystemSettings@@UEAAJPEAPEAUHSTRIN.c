/*
 * XREFs of ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D96D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D75C0 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D8EC4 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::GetValueString(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        HSTRING *a2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  signed int v8; // ebx
  signed int v9; // eax
  signed int v10; // eax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v11; // rcx
  int LocalizedDayName; // eax
  LCTYPE v13; // edx
  int TimeFormat; // eax
  LCTYPE v15; // edx
  signed int LastError; // eax
  HSTRING v17; // rax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR LCData[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Format[152]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DateStr[152]; // [rsp+190h] [rbp+90h] BYREF

  string = 0LL;
  memset_0(Format, 0, 0x12CuLL);
  memset_0(DateStr, 0, 0x12CuLL);
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( !v4 )
  {
    v15 = 121;
LABEL_22:
    if ( GetLocaleInfoEx(0LL, v15, Format, 150) )
    {
      TimeFormat = GetTimeFormatEx(0LL, 0, &SystemTime, Format, DateStr, 150);
LABEL_24:
      if ( TimeFormat )
        goto LABEL_28;
    }
LABEL_25:
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 < 0 )
      goto LABEL_31;
LABEL_28:
    LocalizedDayName = Microsoft::WRL::Wrappers::HString::Set<150>(&string, DateStr);
LABEL_29:
    v8 = LocalizedDayName;
    if ( LocalizedDayName >= 0 )
    {
      v17 = string;
      string = 0LL;
      *a2 = v17;
    }
    goto LABEL_31;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v15 = 4099;
    goto LABEL_22;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v13 = 31;
LABEL_17:
    if ( GetLocaleInfoEx(0LL, v13, Format, 150) )
    {
      TimeFormat = GetDateFormatEx(0LL, 0x40u, &SystemTime, Format, DateStr, 150, 0LL);
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v13 = 32;
    goto LABEL_17;
  }
  if ( v7 != 1 )
  {
    v8 = -2147024809;
    goto LABEL_31;
  }
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_14;
  v9 = GetLastError();
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80070000;
  if ( v8 >= 0 )
  {
LABEL_14:
    *(_DWORD *)v20 = 0;
    if ( GetLocaleInfoEx(0LL, 0x2000100Cu, v20, 2) )
      goto LABEL_15;
    v10 = GetLastError();
    v8 = v10;
    if ( v10 > 0 )
      v8 = (unsigned __int16)v10 | 0x80070000;
    if ( v8 >= 0 )
    {
LABEL_15:
      WindowsDeleteString(string);
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v11,
                           *(CALID *)LCData,
                           *(int *)v20,
                           &string);
      goto LABEL_29;
    }
  }
LABEL_31:
  WindowsDeleteString(string);
  return (unsigned int)v8;
}
