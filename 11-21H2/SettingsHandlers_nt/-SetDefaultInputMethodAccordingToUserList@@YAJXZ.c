/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180201988
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800B9770 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180201194 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___ @ 0x180200FA0 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201798 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SetDefaultInputMethodAccordingToUserList(void)
{
  int UserLanguageList; // eax
  unsigned int v1; // ebx
  const char *v2; // r9
  char *v3; // rdi
  __int64 result; // rax
  char *v5; // rbx
  unsigned int v6; // edi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = -2147467259;
  v7 = 0LL;
  v8 = 0LL;
  try
  {
    UserLanguageList = GetUserLanguageList((__int64)&v7);
    v1 = UserLanguageList;
    if ( UserLanguageList >= 0 )
    {
      v5 = (char *)v7;
      std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___(
        (const WCHAR *)v7,
        *((const WCHAR **)&v7 + 1),
        (int *)&v10);
      v6 = v10;
      if ( v5 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v5, *((__int64 *)&v7 + 1));
        std::_Deallocate<16,0>(v5, (v8 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      result = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
        (const char *)(unsigned int)UserLanguageList);
      v3 = (char *)v7;
      if ( (_QWORD)v7 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v7, *((__int64 *)&v7 + 1));
        std::_Deallocate<16,0>(v3, (v8 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      result = v1;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (int)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
                           v2);
  }
  return result;
}
