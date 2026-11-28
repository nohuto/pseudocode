/*
 * XREFs of ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WPEAPEA_W@Z @ 0x180248080
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x180247108 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180247E80 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::GetStringSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  char *v7; // rdx
  bool v8; // bl
  char v10[16]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]

  *(_QWORD *)v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v10);
  v7 = v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = *(char **)v10;
  v8 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, char *, __int64, const wchar_t *))(*(_QWORD *)this + 24LL))(
         this,
         v7,
         a3,
         a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
  return v8;
}
