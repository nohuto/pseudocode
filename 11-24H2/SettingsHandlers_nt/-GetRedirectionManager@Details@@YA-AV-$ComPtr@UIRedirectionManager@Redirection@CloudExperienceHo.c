/*
 * XREFs of ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z @ 0x1800F5764
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x1800F5990 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800F5B74 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall Details::GetRedirectionManager(WCHAR *a1)
{
  __int64 v2; // rbx
  const char *ActivationFactory; // rbx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, WCHAR *); // rdi
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h]
  const WCHAR *v12[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12[1] = a1;
  v12[0] = (const WCHAR *)L"ms-cxh://MOSETMSA";
  *(_QWORD *)a1 = 0LL;
  v11 = 1;
  v10 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"CloudExperienceHostAPI.Redirection.RedirectionManager",
    0x36u,
    0x35u);
  v2 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  ActivationFactory = (const char *)(unsigned int)RoGetActivationFactory(
                                                    v2,
                                                    &GUID_dcaebdd1_c09b_5f76_9aae_b70b9809cbaf,
                                                    &v10);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x53,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
    ActivationFactory,
    1,
    0x80040154);
  if ( (int)ActivationFactory >= 0 )
  {
    v4 = v10;
    v5 = *(__int64 (__fastcall **)(__int64, PVOID, WCHAR *))(*(_QWORD *)v10 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v12, v6);
    v8 = v5(v4, v7[1].Reserved.Reserved1, a1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        86LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return a1;
}
