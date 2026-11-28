/*
 * XREFs of ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800E0598
 * Callers:
 *     ?GetPossibleValues@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DE920 (-GetPossibleValues@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DEF00 (-GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DFB60 (-SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        char *a2,
        HSTRING *a3)
{
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  signed int ResourceStringById; // ebx
  __int64 v10; // rdx
  HSTRING *v12; // r8
  unsigned __int16 v13[256]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(v13, 0, sizeof(v13));
  v5 = 256LL;
  v6 = v13;
  do
  {
    if ( v5 == -2147483390 )
      break;
    v7 = *(unsigned __int16 *)((char *)v6 + (char *)L"SystemSettings_DateTime_LunarCalendarLanguage_" - (char *)v13);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = v6 - 1;
  if ( v5 )
    v8 = v6;
  *v8 = 0;
  ResourceStringById = v5 == 0 ? 0x8007007A : 0;
  if ( !v5 )
  {
    v10 = 435LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  ResourceStringById = StringCchCatW(v13, 256LL, a2);
  if ( ResourceStringById < 0 )
  {
    v10 = 436LL;
    goto LABEL_9;
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, a3, v12);
  if ( ResourceStringById < 0 )
  {
    v10 = 437LL;
    goto LABEL_9;
  }
  return 0LL;
}
