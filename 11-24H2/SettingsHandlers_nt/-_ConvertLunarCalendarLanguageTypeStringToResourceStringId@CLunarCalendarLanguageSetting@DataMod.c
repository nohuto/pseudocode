/*
 * XREFs of ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180136384
 * Callers:
 *     ?GetPossibleValues@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180134710 (-GetPossibleValues@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180134AF0 (-GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180135AF0 (-SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006899C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  int ResourceStringById; // ebx
  __int64 v6; // r11
  __int64 v7; // rdx
  HSTRING *v9; // r8
  unsigned __int16 v10[256]; // [rsp+20h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  memset_0(v10, 0, sizeof(v10));
  ResourceStringById = StringCchCopyW(v10, 0x100uLL, (size_t *)L"SystemSettings_DateTime_LunarCalendarLanguage_");
  if ( ResourceStringById < 0 )
  {
    v7 = 549LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  ResourceStringById = StringCchCatW(v10, v6, a2);
  if ( ResourceStringById < 0 )
  {
    v7 = 550LL;
    goto LABEL_3;
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a3, v9);
  if ( ResourceStringById < 0 )
  {
    v7 = 551LL;
    goto LABEL_3;
  }
  return 0LL;
}
