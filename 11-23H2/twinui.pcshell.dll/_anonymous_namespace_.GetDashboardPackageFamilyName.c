/*
 * XREFs of _anonymous_namespace_::GetDashboardPackageFamilyName
 * Callers:
 *     _anonymous_namespace_::FindDashboardAppExtension
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetRegistrySettingString
 *     _anonymous_namespace_::IsInternalDevUnlocked
 */

// Hidden C++ exception states: #wind=4
winrt::hstring *__fastcall anonymous_namespace_::GetDashboardPackageFamilyName(winrt::hstring *this)
{
  __int64 v2; // r8
  __int64 v3; // r8
  const unsigned __int16 *RegistrySettingString; // rax
  DWORD v6; // [rsp+20h] [rbp-59h]
  _QWORD v7[2]; // [rsp+40h] [rbp-39h] BYREF
  __m128i si128; // [rsp+50h] [rbp-29h]
  WCHAR v9[16]; // [rsp+60h] [rbp-19h] BYREF
  WCHAR v10[16]; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v11[4]; // [rsp+A0h] [rbp+27h] BYREF

  if ( anonymous_namespace_::IsInternalDevUnlocked() )
  {
    v7[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::wstring::wstring(v10, L"Package", v2);
    std::wstring::wstring(v9, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh", v3);
    RegistrySettingString = (const unsigned __int16 *)anonymous_namespace_::GetRegistrySettingString(
                                                        v11,
                                                        v9,
                                                        v10,
                                                        (__int64)v7,
                                                        v6);
    if ( *((_QWORD *)RegistrySettingString + 3) >= 8uLL )
    {
      RegistrySettingString = *(const unsigned __int16 **)RegistrySettingString;
    }
    winrt::hstring::hstring(this, RegistrySettingString);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  else
  {
    winrt::hstring::hstring(this, &Buffer);
  }
  return this;
}
