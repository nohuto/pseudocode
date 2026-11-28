/*
 * XREFs of ?_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@PEAE@Z @ 0x1800E0D00
 * Callers:
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DEF00 (-GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsSetByGroupPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1BC0 (-get_IsSetByGroupPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetLunarCalendarLanguageTypeFromPolicy(
        __int64 a1,
        char *a2)
{
  unsigned int v2; // ebx
  char v4; // di
  unsigned int v5; // ecx
  bool v6; // cc
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pvData; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+64h] [rbp+Ch]
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  v11 = HIDWORD(a1);
  v2 = 0;
  pcbData = 4;
  pvData = 0;
  v4 = 0;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Policies\\Microsoft\\Windows\\Settings",
         L"AllowConfigureTaskbarCalendar",
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    v13 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"Settings", L"ConfigureTaskbarCalendar", &v13);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)PolicyInt);
    v5 = v13;
    v6 = v13 - 1 <= 2;
LABEL_10:
    if ( v6 )
    {
      v2 = v5;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  if ( !pvData )
  {
    v2 = 1;
LABEL_12:
    v4 = 1;
    goto LABEL_13;
  }
  if ( pvData == 1
    && !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Settings",
          L"ConfigureTaskbarCalendar",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
  {
    v5 = pvData;
    v6 = pvData - 2 <= 1;
    goto LABEL_10;
  }
LABEL_13:
  *a2 = v4;
  return v2;
}
