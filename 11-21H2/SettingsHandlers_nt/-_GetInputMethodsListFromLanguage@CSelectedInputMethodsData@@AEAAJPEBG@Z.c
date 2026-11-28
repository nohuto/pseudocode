/*
 * XREFs of ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802009E8
 * Callers:
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     _lambda_eb99303460285b898ce48fb62c6bb65b_::operator() @ 0x1801FFCB8 (_lambda_eb99303460285b898ce48fb62c6bb65b_--operator().c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
        CSelectedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  int InstalledInputMethodsList; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  char *v7; // rdi
  __int64 result; // rax
  char *v9; // rdi
  char *i; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  v13 = 0LL;
  try
  {
    InstalledInputMethodsList = GetInstalledInputMethodsList(a2, &v12);
    v6 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v11[0] = this;
      v11[1] = a2;
      v9 = (char *)v12;
      for ( i = (char *)v12; i != *((char **)&v12 + 1); i += 32 )
        lambda_eb99303460285b898ce48fb62c6bb65b_::operator()(v11, i);
      if ( v9 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v9, *((__int64 *)&v12 + 1));
        std::_Deallocate<16,0>(v9, (v13 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)InstalledInputMethodsList);
      v7 = (char *)v12;
      if ( (_QWORD)v12 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v12, *((__int64 *)&v12 + 1));
        std::_Deallocate<16,0>(v7, (v13 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF6,
                           (int)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
                           v5);
  }
  return result;
}
