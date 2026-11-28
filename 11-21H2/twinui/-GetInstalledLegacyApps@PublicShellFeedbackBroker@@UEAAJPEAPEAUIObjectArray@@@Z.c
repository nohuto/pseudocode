/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180248CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1800E758C (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180248110 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180248724 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180249F20 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void **); // rdi
  int v9; // eax
  PublicShellFeedbackBroker *v10; // rcx
  int v11; // edi
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  struct IFeedbackHubApp *v17; // [rsp+28h] [rbp-58h] BYREF
  void *v18; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  struct Windows::Internal::Feedback::IFeedbackItem *v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v20 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2147942487LL;
    v5 = 191LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v4);
    goto LABEL_22;
  }
  *a2 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         v22,
         &v20);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = 196LL;
LABEL_19:
    v4 = (unsigned int)v6;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v16);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = 198LL;
    goto LABEL_19;
  }
  v7 = v20;
  v8 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v20 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v3 = v8(v7, &v18);
  if ( v3 >= 0 )
  {
    v19 = 0;
    hstringHeader.Reserved.Reserved1 = v18;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v19;
    LODWORD(v22) = 0;
    v23 = 0LL;
    v9 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v18 + 56LL))(v18, &hstringHeader.Reserved.Reserved2[8]);
    **(_DWORD **)&hstringHeader.Reserved.Reserved2[16] = v9;
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
      &hstringHeader,
      0LL);
    v11 = 0;
    v12 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
    while ( (int)**(_DWORD **)&hstringHeader.Reserved.Reserved2[16] >= 0 && v11 != v12 )
    {
      v17 = 0LL;
      v13 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v10, v23, &v17);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 207LL;
        goto LABEL_16;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v16 + 40LL))(v16, v17);
      v3 = v13;
      if ( v13 < 0 )
      {
        v14 = 208LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
        &hstringHeader,
        (unsigned int)++v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v16)(
           v16,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = 0;
      goto LABEL_22;
    }
    v5 = 211LL;
    goto LABEL_19;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v3;
}
