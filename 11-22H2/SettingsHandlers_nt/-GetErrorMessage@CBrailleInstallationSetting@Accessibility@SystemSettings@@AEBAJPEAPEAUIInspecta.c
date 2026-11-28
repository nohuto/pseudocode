/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18003BDB4
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003DA60 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18003BE88 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  const wchar_t *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int16 **v6; // rcx
  int String; // eax
  int v9; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v10[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  if ( *((_DWORD *)this + 64) != 1 )
    v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  std::wstring::wstring(v11, (__int64)v4);
  anonymous_namespace_::GetErrorMessageWithResourcePrefix(v10, *((unsigned int *)this + 63), v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v6 = v10;
  if ( v10[3] >= (unsigned __int16 *)8 )
    v6 = (unsigned __int16 **)v10[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a2, v5);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1995LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)String,
      v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return 0LL;
}
