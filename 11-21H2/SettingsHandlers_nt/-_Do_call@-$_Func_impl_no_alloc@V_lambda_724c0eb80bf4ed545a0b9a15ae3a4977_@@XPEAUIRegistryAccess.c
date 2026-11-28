/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18021D660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021B5EC (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x18021C3A8 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        _DWORD *a4)
{
  InputProfileMobileDataHelper **v5; // rax
  WindowsInternal::TextInputSettings *v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  char **v10; // rdx
  wchar_t v11[4]; // [rsp+30h] [rbp-38h] BYREF
  char *v12[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-18h]

  v5 = (InputProfileMobileDataHelper **)a3;
  v7 = *a2;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(*v5, v11, a3, (bool)a4) >= 0 )
  {
    if ( *a4 == 1 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        v7,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v11,
        *(_QWORD *)(a1 + 8),
        (const wchar_t *)(unsigned int)a4[1]);
    }
    else if ( *a4 == 2 )
    {
      v8 = a4 + 2;
      if ( v8[3] >= 8uLL )
        v8 = (_QWORD *)*v8;
      v9 = *(_QWORD *)(a1 + 8);
      v12[2] = 0LL;
      v13 = 7LL;
      LOWORD(v12[0]) = 0;
      WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(*(unsigned int *)v11, v12);
      v10 = v12;
      if ( v13 >= 8 )
        v10 = (char **)v12[0];
      (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, char **, __int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(
        v7,
        v10,
        v9,
        v8);
      if ( v13 >= 8 )
        std::_Deallocate<16,0>(v12[0], 2 * v13 + 2);
    }
  }
}
