/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18025E130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180037D90 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18010A9E6 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x18010BAD0 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025D990 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HSTRING_HEADER *); // rdi
  __int64 v17; // rax
  HRESULT v18; // eax
  __int64 v19; // rbx
  int (__fastcall *v20)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **); // rdi
  PublicShellFeedbackBroker *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v27; // [rsp+40h] [rbp-39h] BYREF
  struct IFeedbackHubApp *v28; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  __int64 v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+68h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  int v34; // [rsp+78h] [rbp-1h] BYREF
  __int64 v35; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v37; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v35 = 0LL;
  ppv = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 123LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_41;
  }
  v6 = ppv;
  v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v3 = v7(v6, &IID_IFeedbackHubAppInfo, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a, &v32);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 124LL;
    goto LABEL_5;
  }
  v8 = v32;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  v3 = v9(v8, &v31);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 125LL;
    goto LABEL_5;
  }
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
          v37,
          &v35);
  if ( v10 < 0 )
  {
    v4 = v10;
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v30);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 133LL;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v29);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 134LL;
    goto LABEL_5;
  }
  v11 = 0;
  if ( !v29 )
  {
LABEL_29:
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v30)(
           v30,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_41;
    }
    v5 = 180LL;
    goto LABEL_5;
  }
  while ( 1 )
  {
    v25 = 0LL;
    v12 = v31;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v31 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v14 = v13(v12, v11, &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &v25);
    v4 = v14;
    if ( v14 < 0 )
    {
      v23 = 140LL;
      goto LABEL_38;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v34);
    v4 = v14;
    if ( v14 < 0 )
    {
      v23 = 141LL;
      goto LABEL_38;
    }
    if ( v34 )
      break;
    string = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v27 = 0LL;
    v28 = 0LL;
    v15 = v25;
    v16 = *(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v25 + 56LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    if ( v16(v15, &hstringHeader) < 0 )
      goto LABEL_19;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)hstringHeader.Reserved.Reserved1 + v17) );
    v18 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)hstringHeader.Reserved.Reserved1, v17);
    v4 = v18;
    if ( v18 < 0 )
    {
      v22 = 157LL;
      goto LABEL_34;
    }
    v19 = v35;
    v20 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_QWORD *)v35 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( v20(v19, string, &v27) < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      v18 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v21, v27, &v28);
      v4 = v18;
      if ( v18 < 0 )
      {
        v22 = 171LL;
        goto LABEL_34;
      }
      v18 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v30 + 40LL))(v30, v28);
      v4 = v18;
      if ( v18 < 0 )
      {
        v22 = 172LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_39;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(string);
    }
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( ++v11 >= v29 )
      goto LABEL_29;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 40LL))(v30, v25);
  v4 = v14;
  if ( v14 >= 0 )
    goto LABEL_28;
  v23 = 176LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)(unsigned int)v14);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_41:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v4;
}
