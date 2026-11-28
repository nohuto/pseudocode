/*
 * XREFs of _anonymous_namespace_::SetStringKey @ 0x1800486AC
 * Callers:
 *     ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002ACA4 (--0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV-$map@V-$basic_string.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180043790 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800478E4 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048710 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800487E0 (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180049D88 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A258 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::SetStringKey(const WCHAR *a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD cbData; // eax
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  cbData = 2 * a3[4];
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(_DWORD **)a3;
  v4 = SHRegSetUSValueW(a1, a2, 1u, a3, cbData, 2u);
  if ( v4 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             366LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v4);
  else
    return 0LL;
}
