/*
 * XREFs of ?get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D2A00 (-EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x1800D3B98 (-GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJ.c)
 *     ?GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z @ 0x1800E40DC (-GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::get_Description(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  SystemSettings::NarratorScripting *v8; // rcx
  unsigned int *v9; // r9
  int DifferenceInDays; // eax
  unsigned int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _FILETIME v13; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized(this);
  if ( *((_BYTE *)this + 252) )
  {
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Error",
      a2,
      v4);
    return 0LL;
  }
  if ( !*((_DWORD *)this + 62) && !*((_DWORD *)this + 61) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_None",
                           a2,
                           v4);
    if ( ResourceStringById >= 0 )
      return 0LL;
    v7 = 1269LL;
    goto LABEL_8;
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = *(SystemSettings::NarratorScripting **)((char *)this + 244);
  v13.dwLowDateTime = 0;
  DifferenceInDays = SystemSettings::NarratorScripting::GetDifferenceInDays(
                       v8,
                       SystemTimeAsFileTime,
                       (struct _FILETIME)&v13,
                       v9);
  v11 = DifferenceInDays;
  if ( DifferenceInDays >= 0 )
  {
    if ( v13.dwLowDateTime )
    {
      if ( v13.dwLowDateTime == 1 )
      {
        ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                               this,
                               a2,
                               (SystemSettings::DataModel *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Yesterday",
                               1u);
        if ( ResourceStringById >= 0 )
          return 0LL;
        v7 = 1286LL;
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                               this,
                               a2,
                               (SystemSettings::DataModel *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Older",
                               3u);
        if ( ResourceStringById >= 0 )
          return 0LL;
        v7 = 1290LL;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
                             this,
                             a2,
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_ExtensionUpdateStatus_Today",
                             1u);
      if ( ResourceStringById >= 0 )
        return 0LL;
      v7 = 1282LL;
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
    (void *)0x4FF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)DifferenceInDays);
  return v11;
}
