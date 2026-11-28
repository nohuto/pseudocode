/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18021B6F8
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x18021D500 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAcces.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180219E38 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r8
  char **v9; // rdx
  bool v10; // bl
  char *Src[3]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-40h]

  Src[2] = 0LL;
  v13 = 7LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, L"Software\\Microsoft\\", 0x13uLL);
  std::wstring::append((const void **)Src, a2, v8);
  v9 = Src;
  if ( v13 >= 8 )
    v9 = (char **)Src[0];
  v10 = (*(int (__fastcall **)(__int64, char **, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v9, a3, a4) >= 0;
  if ( v13 >= 8 )
    std::_Deallocate<16,0>(Src[0], 2 * v13 + 2);
  return v10;
}
