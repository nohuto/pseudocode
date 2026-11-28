/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180200428
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BD6AC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BD920 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDD0C (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F59F8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802009E8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201798 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  int UserLanguageList; // eax
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned int v6; // r14d
  char *v7; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  char *v10; // rax
  int InputMethodsListFromLanguage; // eax
  unsigned int v12; // ebp
  int v13[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)this )
    return CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, (const unsigned __int16 *)this + 1);
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  UserLanguageList = GetUserLanguageList(v13);
  v4 = UserLanguageList;
  if ( UserLanguageList >= 0 )
  {
    v6 = 0;
    v7 = *(char **)v13;
    v8 = (__int64)(*(_QWORD *)&v13[2] - *(_QWORD *)v13) >> 5;
    if ( v8 )
    {
      v9 = 0LL;
      while ( 1 )
      {
        v10 = &v7[32 * v9];
        if ( *((_QWORD *)v10 + 3) >= 8uLL )
          v10 = *(char **)v10;
        InputMethodsListFromLanguage = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
                                         this,
                                         (const unsigned __int16 *)v10);
        v12 = InputMethodsListFromLanguage;
        if ( InputMethodsListFromLanguage < 0 )
          break;
        v9 = ++v6;
        if ( v6 >= v8 )
          goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)InputMethodsListFromLanguage);
      if ( v7 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, *(__int64 *)&v13[2]);
        std::_Deallocate<16,0>(v7, (v14 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      return v12;
    }
    else
    {
LABEL_13:
      if ( v7 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, *(__int64 *)&v13[2]);
        std::_Deallocate<16,0>(v7, (v14 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)UserLanguageList);
    v5 = *(char **)v13;
    if ( *(_QWORD *)v13 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(*(__int64 *)v13, *(__int64 *)&v13[2]);
      std::_Deallocate<16,0>(v5, (v14 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return v4;
  }
}
