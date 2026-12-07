/*
 * XREFs of ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetInstalledInputMethodsList(__int64 a1, _QWORD *a2)
{
  int UserLanguageInputMethods; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  WindowsDeleteString(0LL);
  v9 = 0LL;
  UserLanguageInputMethods = GetUserLanguageInputMethods(a1, 59LL, (__int64)&v9);
  v5 = UserLanguageInputMethods;
  if ( UserLanguageInputMethods >= 0 )
  {
    UserLanguageInputMethods = GetVectorFromHString(v9, a2);
    v5 = UserLanguageInputMethods;
    if ( UserLanguageInputMethods >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 55LL;
  }
  else
  {
    v6 = 54LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)UserLanguageInputMethods);
LABEL_7:
  Windows::Internal::String::~String(&v9);
  return v5;
}
