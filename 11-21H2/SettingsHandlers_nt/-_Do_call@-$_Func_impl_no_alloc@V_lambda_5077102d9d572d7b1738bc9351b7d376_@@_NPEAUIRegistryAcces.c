/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x18021D310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x18021B228 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021B5EC (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        __int64 a4)
{
  InputProfileMobileDataHelper **v5; // rax
  WindowsInternal::TextInputSettings *v7; // r14
  char v8; // di
  __int64 v9; // rbx
  char **v10; // rdx
  bool v11; // bl
  char v12; // al
  unsigned __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-50h]
  wchar_t v16[4]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  wchar_t v18[4]; // [rsp+40h] [rbp-30h] BYREF
  char *v19[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  unsigned __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = (InputProfileMobileDataHelper **)a3;
  v7 = *a2;
  LOBYTE(a3) = 1;
  v8 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(*v5, v16, a3, a4) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0
      && WindowsInternal::TextInputSettings::GetDWORDSetting(
           v7,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v16,
           *(_QWORD *)(a1 + 8),
           v18) )
    {
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 1;
      }
      else if ( *(_DWORD *)a4 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          69LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySe"
                   "ttingsBaseImpl.h",
          (const char *)0x8007065DLL,
          v15);
      }
      *(_DWORD *)(a4 + 4) = *(_DWORD *)v18;
      *(_BYTE *)(a4 + 40) = 1;
      return 1;
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) > 1 )
      return v8;
    pv = 0LL;
    v9 = *(_QWORD *)(a1 + 8);
    v20 = 0LL;
    v21 = 7LL;
    LOWORD(v19[0]) = 0;
    WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(*(unsigned int *)v16, v19);
    v10 = v19;
    if ( v21 >= 8 )
      v10 = (char **)v19[0];
    v11 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, char **, __int64, LPVOID *))(*(_QWORD *)v7 + 24LL))(
            v7,
            v10,
            v9,
            &pv) >= 0;
    if ( v21 >= 8 )
      std::_Deallocate<16,0>(v19[0], 2 * v21 + 2);
    v20 = 0LL;
    v21 = 7LL;
    LOWORD(v19[0]) = 0;
    if ( v11 )
    {
      if ( *(_DWORD *)a4 == 3 )
      {
        *(_DWORD *)a4 = 2;
      }
      else
      {
        v12 = 1;
        if ( *(_DWORD *)a4 != 2 )
        {
LABEL_20:
          if ( v12 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              80LL,
              (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegist"
                       "rySettingsBaseImpl.h",
              (const char *)0x8007065DLL,
              v15);
          v13 = -1LL;
          do
            ++v13;
          while ( *((_WORD *)pv + v13) );
          std::wstring::assign((char **)(a4 + 8), pv, v13);
          *(_BYTE *)(a4 + 40) = 1;
          if ( pv )
            CoTaskMemFree(pv);
          return 1;
        }
      }
      v12 = 0;
      goto LABEL_20;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return v8;
}
