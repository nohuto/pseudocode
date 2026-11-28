/*
 * XREFs of ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800ADD90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180094AC0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityRedirection@@@details@wil@@QEAA_NXZ @ 0x1800AF608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityRedirection@@@de.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall ScoobeEligibility::Details::GetRedirectionManager(_QWORD *a1)
{
  wil::details_abi *v2; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v4; // rdi
  int v5; // r15d
  HRESULT v6; // eax
  int ActivationFactory; // eax
  int v8; // r14d
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD *); // r14
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-39h] BYREF
  int v16[2]; // [rsp+28h] [rbp-31h] BYREF
  int v17; // [rsp+30h] [rbp-29h]
  int v18; // [rsp+34h] [rbp-25h]
  int v19; // [rsp+38h] [rbp-21h]
  unsigned int v20[2]; // [rsp+40h] [rbp-19h] BYREF
  const char *v21; // [rsp+48h] [rbp-11h]
  __int64 v22; // [rsp+50h] [rbp-9h]
  __int16 v23; // [rsp+58h] [rbp-1h]
  _QWORD *v24; // [rsp+60h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v24 = a1;
  *a1 = 0LL;
  v19 = 1;
  *(_QWORD *)v20 = retaddr;
  v21 = "internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h";
  v22 = 0LL;
  v23 = 396;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::GetImpl'::`2'::impl) )
    return a1;
  LOBYTE(v2) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v2);
  v4 = ThreadLocalDataCache;
  *(_QWORD *)v16 = ThreadLocalDataCache;
  v17 = 0;
  v5 = 0;
  v18 = 0;
  if ( ThreadLocalDataCache )
  {
    v18 = *((_DWORD *)ThreadLocalDataCache + 4);
    v17 = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v17;
    v5 = v18;
    v4 = *(struct wil::details_abi::ThreadLocalData **)v16;
  }
  v15 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(
         L"Windows.Internal.System.UserProfile.ScoobeEligibility.RedirectionManager",
         0x48u,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x1800ADFE1LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_efd98aeb_9f57_5eda_8d67_2e16fc0bd788, &v15);
  v8 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v10 = v15;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL);
    v12 = *a1;
    *a1 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = v11(v10, a1);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x191,
        (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v13);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v9 >= 0 )
      goto LABEL_21;
  }
  else
  {
    v9 = -2147221164;
    if ( ActivationFactory == -2147221164 )
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x190,
        (__int64)"internal\\shellcommondesktopbase\\inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)ActivationFactory);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v9 = v8;
    }
  }
  wil::details::ReportFeatureError(
    (wil::details *)(unsigned int)v9,
    (__int64)v16,
    (struct wil::ThreadErrorContext *)0x1A11FE0,
    (const struct wil::FailureInfo *)v20);
LABEL_21:
  if ( v4 )
    *((_DWORD *)v4 + 4) = v5;
  return a1;
}
