/*
 * XREFs of ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180319640
 * Callers:
 *     ?AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180057B08 (-AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18006DA30 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Insert_or_assign@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@1@@Z @ 0x180318F98 (--$_Insert_or_assign@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr.c)
 *     ??1TranslateItem@RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x1803191A4 (--1TranslateItem@RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall RegistryBasedIdListAliasTranslator::TryAddItem(
        RegistryBasedIdListAliasTranslator *this,
        HKEY a2,
        unsigned __int16 *a3)
{
  LSTATUS String; // eax
  LSTATUS v7; // eax
  __int64 v8; // r8
  int DataAndFlags; // eax
  __int64 v10; // r8
  void *v11; // rdx
  int v12; // eax
  void *v13; // rdx
  LPVOID *v14; // rax
  LPVOID *v15; // rdx
  void *v16; // rcx
  void *v17; // r8
  char *v18; // rax
  RegistryBasedIdListAliasTranslator::TranslateItem *v19; // rbx
  void *v20; // rcx
  void *v21; // rcx
  int v22; // [rsp+20h] [rbp-6F8h]
  int v23; // [rsp+20h] [rbp-6F8h]
  _QWORD v24[4]; // [rsp+30h] [rbp-6E8h] BYREF
  LPVOID *p_pv; // [rsp+50h] [rbp-6C8h] BYREF
  LPITEMIDLIST v26; // [rsp+58h] [rbp-6C0h] BYREF
  char v27; // [rsp+60h] [rbp-6B8h]
  LPVOID pv; // [rsp+68h] [rbp-6B0h] BYREF
  LPVOID v29; // [rsp+70h] [rbp-6A8h] BYREF
  RegistryBasedIdListAliasTranslator::TranslateItem *v30; // [rsp+78h] [rbp-6A0h] BYREF
  struct _WIN32_FIND_DATAW v31; // [rsp+80h] [rbp-698h] BYREF
  unsigned __int16 v32[264]; // [rsp+2D0h] [rbp-448h] BYREF
  unsigned __int16 v33[264]; // [rsp+4E0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+0h]

  String = SHRegGetStringEx(a2, a3, L"Source", 2u, v32, 0x104u);
  try
  {
    if ( String < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x78,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
        (const char *)(unsigned int)String,
        v22);
    v7 = SHRegGetStringEx(a2, a3, L"Target", 2u, v33, 0x104u);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
        (const char *)(unsigned int)v7,
        v23);
    v29 = 0LL;
    pv = 0LL;
    memset_0(&v31.ftCreationTime, 0, 0x24CuLL);
    v31.dwFileAttributes = 16;
    p_pv = &v29;
    v26 = 0LL;
    v27 = 1;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v32, &v31, v8, &v26);
    if ( DataAndFlags < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x82,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
        (const char *)(unsigned int)DataAndFlags,
        v23);
    if ( v27 )
    {
      v11 = *p_pv;
      *p_pv = v26;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    p_pv = &pv;
    v26 = 0LL;
    v27 = 1;
    v12 = SHSimpleIDListFromFindDataAndFlags(v33, &v31, v10, &v26);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x83,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
        (const char *)(unsigned int)v12,
        v23);
    if ( v27 )
    {
      v13 = *p_pv;
      *p_pv = v26;
      if ( v13 )
        CoTaskMemFree(v13);
    }
    v14 = (LPVOID *)operator new(0x10uLL);
    v15 = v14;
    if ( v14 )
    {
      *v14 = 0LL;
      v14[1] = 0LL;
    }
    else
    {
      v15 = 0LL;
    }
    v30 = (RegistryBasedIdListAliasTranslator::TranslateItem *)v15;
    v16 = *v15;
    *v15 = v29;
    v29 = v16;
    v17 = v15[1];
    v15[1] = pv;
    pv = v17;
    v18 = (char *)std::wstring::wstring(v24, a3);
    std::map<std::wstring,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>::_Insert_or_assign<std::wstring,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>(
      (__int64 *)this,
      (__int64)&p_pv,
      v18,
      (__int64 *)&v30);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v19 = v30;
    if ( v30 )
    {
      RegistryBasedIdListAliasTranslator::TranslateItem::~TranslateItem(v30);
      operator delete(v19);
    }
    v20 = pv;
    pv = 0LL;
    if ( v20 )
      CoTaskMemFree(v20);
    v21 = v29;
    v29 = 0LL;
    if ( v21 )
      CoTaskMemFree(v21);
  }
  catch ( ... )
  {
  }
}
