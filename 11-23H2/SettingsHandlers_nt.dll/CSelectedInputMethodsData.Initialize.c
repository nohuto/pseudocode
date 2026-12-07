/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 * Callers:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z
 * Callees:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  int UserLanguageList; // eax
  unsigned int v4; // ebx
  unsigned int v5; // esi
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  int InputMethodsListFromLanguage; // eax
  int v9; // ebp
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)this )
  {
    return CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, (const unsigned __int16 *)this + 1);
  }
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  UserLanguageList = GetUserLanguageList(v10);
  v4 = UserLanguageList;
  if ( UserLanguageList >= 0 )
  {
    v5 = 0;
    v6 = (__int64)(*(_QWORD *)&v10[2] - *(_QWORD *)v10) >> 5;
    while ( v5 < v6 )
    {
      v7 = *(_QWORD *)v10 + 32LL * v5;
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      {
        v7 = *(_QWORD *)v7;
      }
      InputMethodsListFromLanguage = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
                                       this,
                                       (const unsigned __int16 *)v7);
      v9 = InputMethodsListFromLanguage;
      if ( InputMethodsListFromLanguage < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          33LL,
          (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)(unsigned int)InputMethodsListFromLanguage);
        v4 = v9;
        goto LABEL_13;
      }
      ++v5;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      29LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)UserLanguageList);
  }
LABEL_13:
  std::vector<std::wstring>::_Tidy((__int64)v10);
  return v4;
}
