/*
 * XREFs of ?SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ @ 0x1800D6F0C
 * Callers:
 *     ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6DF4 (-Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::SetLanguageFromTag(
        SystemSettings::Speech::VoicePackageSetting *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, _QWORD *); // r14
  const WCHAR *v12; // rcx
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  const WCHAR *v17; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (_QWORD *)((char *)this + 248);
  v3 = *((_QWORD *)this + 31);
  if ( v3 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v20 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Globalization.Language", 0x1Eu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x1800D70DCLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v20);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v8 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)v20 + 48LL);
  v12 = (const WCHAR *)((char *)this + 256);
  if ( *((_QWORD *)this + 35) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v17 = v12;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17, v6);
  v14 = v11(v10, v13[1].Reserved.Reserved1, v2);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v14);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v7;
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return 0LL;
}
