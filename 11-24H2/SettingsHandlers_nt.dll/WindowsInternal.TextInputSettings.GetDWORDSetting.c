/*
 * XREFs of ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::GetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int128 *v7; // rdx
  bool v8; // bl
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, (char *)&v10);
  v7 = &v10;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v7 = (__int128 *)v10;
  }
  v8 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, __int128 *, __int64, const wchar_t *))(*(_QWORD *)this + 32LL))(
         this,
         v7,
         a3,
         a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)&v10);
  return v8;
}
