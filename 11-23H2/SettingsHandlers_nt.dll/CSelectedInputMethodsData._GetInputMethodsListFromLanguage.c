/*
 * XREFs of ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::_lambda_34eb7f48caa3535b311d4c6d68aea4a1_
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_34eb7f48caa3535b311d4c6d68aea4a1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
        CSelectedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  int InstalledInputMethodsList; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const unsigned __int16 *v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = a2;
  v10 = 0LL;
  v11 = 0LL;
  try
  {
    InstalledInputMethodsList = GetInstalledInputMethodsList((__int64)a2, &v10);
    v4 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v7 = *(_OWORD *)lambda_34eb7f48caa3535b311d4c6d68aea4a1_::_lambda_34eb7f48caa3535b311d4c6d68aea4a1_(
                        &v8,
                        (__int64)this,
                        &v13);
      std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_34eb7f48caa3535b311d4c6d68aea4a1___(
        &v9,
        v10,
        *((__int64 *)&v10 + 1),
        &v7,
        v7);
      std::vector<std::wstring>::_Tidy((__int64)&v10);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        245LL,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)InstalledInputMethodsList);
      std::vector<std::wstring>::_Tidy((__int64)&v10);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
                           v5);
  }
  return result;
}
