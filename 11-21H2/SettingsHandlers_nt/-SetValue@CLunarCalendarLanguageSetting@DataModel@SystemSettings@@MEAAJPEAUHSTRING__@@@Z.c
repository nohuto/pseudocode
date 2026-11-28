/*
 * XREFs of ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DFB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$save_async@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DC6F0 (--$save_async@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@Vcloud_store_save_res.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800E0598 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue(
        const unsigned __int16 **this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  const char *v10; // r9
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+78h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  for ( i = 1LL; ; ++i )
  {
    if ( i >= 4 )
      return 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
           v5,
           this[i + 27],
           &string);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = string;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
    {
      try
      {
        *((_DWORD *)this + 76) = i;
        wil::cloud_store::save_async<Windows::Data::LunarCalendar>((__int64)(this + 33), v12, (__int64)(this + 38));
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v12);
        WindowsDeleteString(v8);
      }
      catch ( ... )
      {
        v7 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x192,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v10);
        goto LABEL_8;
      }
      return 0LL;
    }
    WindowsDeleteString(v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)v6);
LABEL_8:
  WindowsDeleteString(string);
  return v7;
}
