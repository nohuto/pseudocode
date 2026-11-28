/*
 * XREFs of ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x18015AF90
 * Callers:
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::GetAccentColor(SystemSettings::Personalization *this)
{
  HRESULT v1; // eax
  int ActivationFactory; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  string = 0LL;
  v1 = WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &hstringHeader, &string);
  if ( v1 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v1);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      548LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v8);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, &v9);
  v3 = retaddr;
  if ( ActivationFactory < 0 )
    goto LABEL_9;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 72LL))(v9, 3LL, &v8);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      550LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v4,
      v8);
  v5 = BYTE1(v8) | (HIBYTE(v8) << 16) | (BYTE2(v8) << 8);
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
