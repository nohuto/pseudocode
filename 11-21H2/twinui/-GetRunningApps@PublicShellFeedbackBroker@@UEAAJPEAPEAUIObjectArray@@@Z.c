/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180249010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18003F2C4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1800E758C (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180248110 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180248724 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, HSTRING_HEADER *); // rdi
  __int64 v16; // rax
  HRESULT v17; // eax
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **); // rdi
  PublicShellFeedbackBroker *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v24; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-39h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v27; // [rsp+48h] [rbp-31h] BYREF
  struct IFeedbackHubApp *v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+58h] [rbp-21h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  __int64 v31; // [rsp+68h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  int v33; // [rsp+78h] [rbp-1h] BYREF
  __int64 v34; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v34 = 0LL;
  ppv = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v26 = 0;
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
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_40;
  }
  v6 = ppv;
  v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v3 = v7(v6, &IID_IFeedbackHubAppInfo, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a, &v31);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 124LL;
    goto LABEL_29;
  }
  v8 = v31;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  v3 = v9(v8, &v30);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 125LL;
    goto LABEL_29;
  }
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         v36,
         &v34);
  if ( v4 < 0 )
    goto LABEL_40;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v29);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 133LL;
    goto LABEL_29;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v26);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 134LL;
    goto LABEL_29;
  }
  v10 = 0;
  if ( !v26 )
  {
LABEL_27:
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v29)(
           v29,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_40;
    }
    v5 = 180LL;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v24 = 0LL;
    v11 = v30;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v30 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v13 = v12(v11, v10, &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &v24);
    v4 = v13;
    if ( v13 < 0 )
    {
      v22 = 140LL;
      goto LABEL_37;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v33);
    v4 = v13;
    if ( v13 < 0 )
    {
      v22 = 141LL;
      goto LABEL_37;
    }
    if ( v33 )
      break;
    string = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v27 = 0LL;
    v28 = 0LL;
    v14 = v24;
    v15 = *(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v24 + 56LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    if ( v15(v14, &hstringHeader) < 0 )
      goto LABEL_17;
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)hstringHeader.Reserved.Reserved1 + v16) );
    v17 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)hstringHeader.Reserved.Reserved1, v16);
    v4 = v17;
    if ( v17 < 0 )
    {
      v21 = 157LL;
      goto LABEL_33;
    }
    v18 = v34;
    v19 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_QWORD *)v34 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( v19(v18, string, &v27) < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      v17 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v20, v27, &v28);
      v4 = v17;
      if ( v17 < 0 )
      {
        v21 = 171LL;
        goto LABEL_33;
      }
      v17 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v29 + 40LL))(v29, v28);
      v4 = v17;
      if ( v17 < 0 )
      {
        v21 = 172LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        WindowsDeleteString(string);
        goto LABEL_38;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(string);
    }
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( ++v10 >= v26 )
      goto LABEL_27;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 40LL))(v29, v24);
  v4 = v13;
  if ( v13 >= 0 )
    goto LABEL_26;
  v22 = 176LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)(unsigned int)v13);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_40:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v4;
}
