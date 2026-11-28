/*
 * XREFs of ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180235CF0
 * Callers:
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180234B90 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1802347C8 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x180235460 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this)
{
  signed int LastError; // eax
  int v3; // ebx
  __int64 v4; // rdx
  signed int v6; // eax
  signed int v7; // eax
  signed int v8; // eax
  FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME LocalFileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME v12; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR DateStr[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR TimeStr[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v12 = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)v11);
  FileTime = v12;
  if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&FileTime) )
  {
    LocalFileTime = 0LL;
    SystemTime = 0LL;
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 608LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    if ( !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
    {
      v6 = GetLastError();
      v3 = v6;
      if ( v6 > 0 )
        v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 609LL;
      goto LABEL_7;
    }
    memset_0(DateStr, 0, 0x208uLL);
    if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, 0LL, DateStr, 260, 0LL) )
    {
      v7 = GetLastError();
      v3 = v7;
      if ( v7 > 0 )
        v3 = (unsigned __int16)v7 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 612LL;
      goto LABEL_7;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 248,
           (__int64)DateStr,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 < 0 )
    {
      v4 = 613LL;
      goto LABEL_7;
    }
    memset_0(TimeStr, 0, 0x208uLL);
    if ( !GetTimeFormatEx(0LL, 2u, &SystemTime, 0LL, TimeStr, 260) )
    {
      v8 = GetLastError();
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 615LL;
      goto LABEL_7;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 272,
           (__int64)TimeStr,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 < 0 )
    {
      v4 = 616LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
