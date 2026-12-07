/*
 * XREFs of ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_W1@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall WindowsInternal::TextInputSettings::SetStringSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  char *v7; // rdx
  char v8[16]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  *(_QWORD *)v8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v8);
  v7 = v8;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v7 = *(char **)v8;
  }
  (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, char *, __int64, const wchar_t *))(*(_QWORD *)this + 48LL))(
    this,
    v7,
    a3,
    a4);
  std::wstring::_Tidy_deallocate((__int64)v8);
}
