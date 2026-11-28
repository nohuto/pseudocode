/*
 * XREFs of ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B80CC
 * Callers:
 *     ?GetNamedValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B2900 (-GetNamedValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUHSTRING__@@P.c)
 *     ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B82A0 (-GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetNamedValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B9A70 (-GetNamedValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUH.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180035138 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z @ 0x1800B7DFC (-CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const char *v5; // r9
  HINSTANCE v6; // rbx
  unsigned int LastError; // ebx
  int cy; // edi
  int SystemMetrics; // eax
  HANDLE ImageW; // rax
  int UInt64; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HMODULE Library; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA9A8, (const unsigned __int16 *)a3) )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x22u);
    v6 = Library;
    if ( !Library )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9A,
                    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                    v5);
LABEL_6:
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
      return LastError;
    }
    cy = GetSystemMetrics(50);
    SystemMetrics = GetSystemMetrics(49);
    ImageW = LoadImageW(v6, (LPCWSTR)*((unsigned __int16 *)this + 18), 1u, SystemMetrics, cy, 0);
    *((_QWORD *)this + 8) = ImageW;
    UInt64 = SystemSettings::DataModel::PropValueHelper::CreateUInt64((__int64)ImageW, a3);
    LastError = UInt64;
    if ( UInt64 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)UInt64);
      goto LABEL_6;
    }
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
  }
  return 0LL;
}
