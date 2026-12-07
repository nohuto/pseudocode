/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  wchar_t *v4; // rdx
  __m128i *v5; // rcx
  int String; // eax
  int v8; // [rsp+20h] [rbp-58h]
  __m128i v9; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-38h]
  WCHAR v11[16]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  if ( *((_DWORD *)this + 64) != 1 )
  {
    v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  }
  std::wstring::wstring((__int64)v11, v4);
  anonymous_namespace_::GetErrorMessageWithResourcePrefix(&v9, *((_DWORD *)this + 63), v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v5 = &v9;
  if ( v10 >= 8 )
  {
    v5 = (__m128i *)v9.m128i_i64[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v5, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1995LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)String,
      v8);
  }
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return 0LL;
}
