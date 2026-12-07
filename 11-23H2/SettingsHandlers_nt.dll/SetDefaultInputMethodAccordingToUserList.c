/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 * Callers:
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___
 */

// Hidden C++ exception states: #wind=1
__int64 SetDefaultInputMethodAccordingToUserList(void)
{
  int UserLanguageList; // eax
  unsigned int v1; // ebx
  const char *v2; // r9
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = -2147467259;
  v4 = 0LL;
  v5 = 0LL;
  try
  {
    UserLanguageList = GetUserLanguageList(&v4);
    v1 = UserLanguageList;
    if ( UserLanguageList >= 0 )
    {
      std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___(
        (__int64 *)v4,
        *((__int64 **)&v4 + 1),
        (unsigned __int16 *)&v7);
      v1 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
        (const char *)(unsigned int)UserLanguageList);
    }
    std::vector<std::wstring>::_Tidy((__int64)&v4);
    result = v1;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x85,
                           (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
                           v2);
  }
  return result;
}
