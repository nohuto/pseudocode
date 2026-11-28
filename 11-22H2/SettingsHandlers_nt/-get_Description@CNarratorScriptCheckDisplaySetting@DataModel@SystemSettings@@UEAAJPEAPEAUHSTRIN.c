/*
 * XREFs of ?get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180079900 (-EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x18007AE98 (-GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJ.c)
 *     ?GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z @ 0x180084294 (-GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::get_Description(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  unsigned int *v8; // r9
  int DifferenceInDays; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _FILETIME v12; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized(this);
  if ( *((_BYTE *)this + 252) )
  {
    SystemSettings::DataModel::GetResourceStringById(
      (const WCHAR *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Error",
      a2,
      v4);
    return 0LL;
  }
  if ( !*((_DWORD *)this + 62) && !*((_DWORD *)this + 61) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_None",
                           a2,
                           v4);
    if ( ResourceStringById >= 0 )
      return 0LL;
    v7 = 1346LL;
    goto LABEL_8;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  DifferenceInDays = SystemSettings::NarratorScripting::GetDifferenceInDays(
                       *(SystemSettings::NarratorScripting **)((char *)this + 244),
                       SystemTimeAsFileTime,
                       (struct _FILETIME)&v12,
                       v8);
  v10 = DifferenceInDays;
  if ( DifferenceInDays >= 0 )
  {
    if ( v12.dwLowDateTime )
    {
      if ( v12.dwLowDateTime == 1 )
      {
        ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                               this,
                               a2,
                               (const WCHAR *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Yesterday",
                               1u);
        if ( ResourceStringById >= 0 )
          return 0LL;
        v7 = 1363LL;
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                               this,
                               a2,
                               (const WCHAR *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Older",
                               3u);
        if ( ResourceStringById >= 0 )
          return 0LL;
        v7 = 1367LL;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                             this,
                             a2,
                             (const WCHAR *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Today",
                             1u);
      if ( ResourceStringById >= 0 )
        return 0LL;
      v7 = 1359LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)DifferenceInDays);
  return v10;
}
