/*
 * XREFs of ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18014BD18
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A87C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18011FE90 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::SetSpotlightSessionContextParameters(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, __int64 **); // rdi
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, PVOID, _BYTE *); // rsi
  PVOID Reserved1; // rdi
  HRESULT v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 *v19; // [rsp+38h] [rbp-19h] BYREF
  __int64 v20; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v22; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER v26; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v23 = this;
  v20 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.TargetedContentSubscription",
         0x3Cu,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
    goto LABEL_46;
  ActivationFactory = RoGetActivationFactory(string, &GUID_faddfe80_360d_4916_b53c_7ea27090d02a, &v20);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)ActivationFactory);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    return v4;
  }
  v19 = 0LL;
  v6 = v20;
  v7 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 **))(*(_QWORD *)v20 + 56LL);
  v19 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"LockScreen", 0xAu, &hstringHeader, &string);
  if ( v8 < 0 )
  {
LABEL_47:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    JUMPOUT(0x18014C191LL);
  }
  v9 = v7(v6, string, &v19);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)v9);
    if ( v19 )
      (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    return v4;
  }
  v22 = 0LL;
  v10 = *v19;
  v22 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 72))(v19, &v22);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)v11);
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v19 )
      (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    return v4;
  }
  v13 = v22;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v22 + 80LL);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v23, v12)[1].Reserved.Reserved1;
  string = 0LL;
  v16 = WindowsCreateStringReference(L"mode", 4u, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
LABEL_46:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_47;
  }
  v17 = v14(v13, string, Reserved1, v21);
  v4 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)v17);
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v19 )
      (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    return v4;
  }
  v18 = (*(__int64 (__fastcall **)(__int64 *))(*v19 + 88))(v19);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)v18);
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v19 )
      (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    return v4;
  }
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( v19 )
    (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return 0LL;
}
