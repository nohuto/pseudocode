/*
 * XREFs of ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F139C
 * Callers:
 *     ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EE710 (-GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800C7CB0 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::_PopulateTabletInfo(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  int SystemMetrics; // r14d
  char v4; // bl
  int TouchValidationStatus; // r15d
  HSTRING *v6; // r8
  unsigned __int16 **v7; // r8
  wchar_t *v8; // rcx
  int ResourceStringById; // ebx
  wchar_t *v10; // rcx
  unsigned __int16 **v11; // r8
  wchar_t *v12; // rcx
  LPCVOID lpSource; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h]
  _QWORD v17[3]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING Buffer[66]; // [rsp+58h] [rbp-B0h] BYREF

  SystemMetrics = GetSystemMetrics(95);
  v4 = GetSystemMetrics(94);
  TouchValidationStatus = GetTouchValidationStatus(0LL);
  StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%d", (unsigned int)SystemMetrics);
  memset(v17, 0, sizeof(v17));
  if ( (v4 & 0xC) == 0 )
  {
    if ( (v4 & 3) != 0 )
    {
      if ( SystemMetrics > 1 )
      {
        lpSource = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
        v15 = -1LL;
        v16 = -1LL;
        v12 = L"SystemSettings_PCSystem_PenTouchNOpenFullFormat";
        if ( TouchValidationStatus != 1 )
          v12 = L"SystemSettings_PCSystem_PenTouchNOpenLimitedFormat";
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)v12,
                               (const unsigned __int16 *)&lpSource,
                               v11);
        if ( ResourceStringById >= 0 )
          ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, Buffer);
        goto LABEL_17;
      }
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenSingleTouch";
    }
    else
    {
      v10 = L"SystemSettings_PCSystem_PenTouchNOpenNoTouch";
    }
LABEL_20:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a2, v6);
    goto LABEL_21;
  }
  if ( (v4 & 3) == 0 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchPenSupport";
    goto LABEL_20;
  }
  if ( SystemMetrics <= 1 )
  {
    v10 = L"SystemSettings_PCSystem_PenTouchSingleTouch";
    goto LABEL_20;
  }
  lpSource = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
  v15 = -1LL;
  v16 = -1LL;
  v8 = L"SystemSettings_PCSystem_PenTouchFullFormat";
  if ( TouchValidationStatus != 1 )
    v8 = L"SystemSettings_PCSystem_PenTouchLimitedFormat";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v8,
                         (const unsigned __int16 *)&lpSource,
                         v7);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, Buffer);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)ResourceStringById;
}
