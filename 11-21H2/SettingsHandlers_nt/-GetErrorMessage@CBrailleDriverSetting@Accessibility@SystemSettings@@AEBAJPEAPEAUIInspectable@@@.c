/*
 * XREFs of ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800355B4
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180039D60 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035808 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  unsigned __int16 **v5; // rcx
  int String; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-58h]
  char *v10[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  unsigned __int64 v12; // [rsp+40h] [rbp-38h]
  unsigned __int16 *v13[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 7LL;
  LOWORD(v10[0]) = 0;
  try
  {
    std::wstring::assign(v10, L"SystemSettings_Accessibility_Braille_Driver_ActionFailed", 0x38uLL);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(v13, *((unsigned int *)this + 61), v10);
    if ( v12 >= 8 )
      std::_Deallocate<16,0>(v10[0], 2 * v12 + 2);
    v11 = 0LL;
    v12 = 7LL;
    LOWORD(v10[0]) = 0;
    v5 = v13;
    if ( v14 >= 8 )
      v5 = (unsigned __int16 **)v13[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v5, a2, v4);
    if ( String < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3237LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String,
        v9);
    if ( v14 >= 8 )
      std::_Deallocate<16,0>((char *)v13[0], 2 * v14 + 2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCA9,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
