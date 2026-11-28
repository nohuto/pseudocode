/*
 * XREFs of ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008CDAC
 * Callers:
 *     ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180075990 (--0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV-$map@V-$basic_string.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008C3CC (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008CE8C (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18008CD40 (_anonymous_namespace_--SetStringKey.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18009047C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(
        __int64 a1,
        __int64 *a2)
{
  __int64 v5; // r10
  __int64 v6; // r11
  _WORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r10
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
    *(_QWORD *)(a1 + 88),
    &v13,
    a1);
  if ( v13 == **(_QWORD **)(a1 + 88) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    v5 = *(_QWORD *)(v13 + 64);
    v6 = *(_QWORD *)(v13 + 72);
    while ( v5 != v6 )
    {
      v7 = (_WORD *)v5;
      if ( *(_QWORD *)(v5 + 24) > 7uLL )
        v7 = *(_WORD **)v5;
      v8 = (__int64)a2;
      if ( (unsigned __int64)a2[3] > 7 )
        v8 = *a2;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, a2[2], v7, *(_QWORD *)(v5 + 16)) )
      {
        v10 = anonymous_namespace_::SetStringKey(
                (__int64)L"Software\\Microsoft\\Narrator\\NoRoam",
                *(_QWORD *)(a1 + 72),
                (_QWORD *)(v9 + 32));
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF26,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v10);
          return v11;
        }
        return 0LL;
      }
      v5 = v9 + 64;
    }
    return 0LL;
  }
}
