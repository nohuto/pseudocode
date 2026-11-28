/*
 * XREFs of ?SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ @ 0x1800D4D74
 * Callers:
 *     ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4C60 (-Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::SetLanguageFromTag(
        SystemSettings::Speech::VoicePackageSetting *this)
{
  char *v2; // rsi
  int ActivationFactory; // eax
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, char *); // r14
  const WCHAR *v10; // rcx
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  const WCHAR *v15; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (char *)this + 248;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  v18 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.Language",
    0x1Fu,
    0x1Eu);
  ActivationFactory = RoGetActivationFactory(v17, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v18);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v6 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v5;
  }
  v8 = v18;
  v9 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v18 + 48LL);
  v10 = (const WCHAR *)((char *)this + 256);
  if ( *((_QWORD *)this + 35) >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v15 = v10;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v15, v4);
  v12 = v9(v8, v11[1].Reserved.Reserved1, v2);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v12);
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v5;
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0LL;
}
