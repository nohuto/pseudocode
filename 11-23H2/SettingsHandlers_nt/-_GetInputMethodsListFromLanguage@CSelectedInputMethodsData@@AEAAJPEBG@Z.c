/*
 * XREFs of ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x18022EE20
 * Callers:
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022E9C8 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_34eb7f48caa3535b311d4c6d68aea4a1___ @ 0x18022E4F4 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 *     _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::_lambda_34eb7f48caa3535b311d4c6d68aea4a1_ @ 0x18022E554 (_lambda_34eb7f48caa3535b311d4c6d68aea4a1_--_lambda_34eb7f48caa3535b311d4c6d68aea4a1_.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022FBC4 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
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
    InstalledInputMethodsList = GetInstalledInputMethodsList(a2, &v10);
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
        &v7);
      std::vector<std::wstring>::_Tidy((__int64)&v10);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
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
                           (int)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
                           v5);
  }
  return result;
}
