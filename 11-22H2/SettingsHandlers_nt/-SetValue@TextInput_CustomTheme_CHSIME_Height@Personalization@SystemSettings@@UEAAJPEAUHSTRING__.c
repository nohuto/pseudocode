/*
 * XREFs of ?SetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180179240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180066348 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?SetCurrentSelectingCustomThemeCHSIMEHeight@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801937C8 (-SetCurrentSelectingCustomThemeCHSIMEHeight@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193BF4 (-TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int64 i; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  const WCHAR *v9; // rax
  __int64 v11; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v12; // rcx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v3 = 0LL;
  v4 = 0LL;
  for ( i = 0LL; i < 8; i += 2LL )
  {
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_1802B0210[i], &string, v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x629,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::String::~String(&string);
      return v8;
    }
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
      v3 = v4;
    Windows::Internal::String::~String(&string);
    ++v4;
  }
  if ( v3 < 4 )
  {
    std::wstring::wstring(v14, (__int64)off_1802B0210[2 * v3 + 1]);
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEHeight(
      v11,
      v14);
    std::wstring::_Tidy_deallocate((__int64)v14);
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v12);
  }
  return 0LL;
}
