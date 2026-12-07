/*
 * XREFs of ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  __m128i *v4; // rcx
  int String; // eax
  int v7; // [rsp+20h] [rbp-58h]
  __m128i v8; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-38h]
  WCHAR v10[16]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  std::wstring::wstring((__int64)v10, L"SystemSettings_Accessibility_Braille_Driver_ActionFailed");
  anonymous_namespace_::GetErrorMessageWithResourcePrefix(&v8, *((_DWORD *)this + 61), v10);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v4 = &v8;
  if ( v9 >= 8 )
  {
    v4 = (__m128i *)v8.m128i_i64[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v4, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3552LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)String,
      v7);
  }
  std::wstring::_Tidy_deallocate((__int64)&v8);
  return 0LL;
}
