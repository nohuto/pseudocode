/*
 * XREFs of ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180294A18
 * Callers:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180294748 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WPEAPEA_W@Z @ 0x180294C0C (-GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x180295380 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_W1@Z @ 0x1802954B8 (-SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@K.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004D41C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800649F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180293990 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180293A08 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x180294CB0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(unsigned int a1, char *a2)
{
  int v4; // eax
  unsigned __int64 v5; // r8
  const void *v7[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::assign(a2, &LocaleName, 0LL);
  if ( ((unsigned __int8)-((a1 & 0xF00000) != 0) & ((unsigned __int16)a1 != 0 && (a1 & 0xF0000) != 0)) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1593LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)-(a1 & 0xF00000));
  memset(v7, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
         v7,
         L"proc_%d\\loc_%04x\\im_%d",
         HIWORD(a1) & 0xF,
         (unsigned __int16)a1);
  if ( v4 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x63F,
      (int)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v4,
      (a1 >> 20) & 0xF);
  std::wstring::assign(a2, L"Software\\Microsoft\\Input\\Settings\\", 0x22uLL);
  v5 = -1LL;
  do
    ++v5;
  while ( *((_WORD *)v7[0] + v5) );
  std::wstring::append((void **)a2, v7[0], v5);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
}
