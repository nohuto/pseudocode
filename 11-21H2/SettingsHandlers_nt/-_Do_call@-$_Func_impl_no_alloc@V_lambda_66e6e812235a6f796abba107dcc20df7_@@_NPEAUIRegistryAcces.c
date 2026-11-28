/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x18021D500
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18021B6F8 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rbp
  char v6; // bl
  char v7; // al
  unsigned __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 1;
  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         v5,
         *(_WORD **)(a1 + 8),
         *(_QWORD *)(a1 + 16),
         (__int64)&v12) )
  {
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
    }
    else if ( *(_DWORD *)a3 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v10);
    }
    *(_DWORD *)(a3 + 4) = v12;
    *(_BYTE *)(a3 + 40) = 1;
    return v6;
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) > 1 )
    return 0;
  pv = 0LL;
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
          v5,
          *(_WORD **)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          (__int64)&pv) )
  {
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  if ( *(_DWORD *)a3 == 3 )
  {
    *(_DWORD *)a3 = 2;
LABEL_13:
    v7 = 0;
    goto LABEL_14;
  }
  v7 = 1;
  if ( *(_DWORD *)a3 == 2 )
    goto LABEL_13;
LABEL_14:
  if ( v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v10);
  v8 = -1LL;
  do
    ++v8;
  while ( *((_WORD *)pv + v8) );
  std::wstring::assign((char **)(a3 + 8), pv, v8);
  *(_BYTE *)(a3 + 40) = 1;
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
