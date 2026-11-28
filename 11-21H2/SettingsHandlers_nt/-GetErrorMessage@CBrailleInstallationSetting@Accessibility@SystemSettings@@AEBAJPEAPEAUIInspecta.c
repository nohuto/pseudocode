/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800356D0
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800381E0 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035808 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  wchar_t *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned int v6; // r8d
  unsigned __int16 **v7; // rcx
  int String; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-58h]
  char *v12[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  unsigned __int64 v14; // [rsp+40h] [rbp-38h]
  unsigned __int16 *v15[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  if ( *((_DWORD *)this + 64) != 1 )
    v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12[0]) = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  try
  {
    std::wstring::assign(v12, v4, v5);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(v15, *((unsigned int *)this + 63), v12);
    if ( v14 >= 8 )
      std::_Deallocate<16,0>(v12[0], 2 * v14 + 2);
    v13 = 0LL;
    v14 = 7LL;
    LOWORD(v12[0]) = 0;
    v7 = v15;
    if ( v16 >= 8 )
      v7 = (unsigned __int16 **)v15[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a2, v6);
    if ( String < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1745LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String,
        v11);
    if ( v16 >= 8 )
      std::_Deallocate<16,0>((char *)v15[0], 2 * v16 + 2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D5,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
