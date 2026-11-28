/*
 * XREFs of ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1802B5C18
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x1802B6368 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802B6560 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180014C88 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006D2F0 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(HSTRING *this, struct IInspectable **a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  char v11; // si
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  HRESULT v17; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 **); // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  void *v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  void *v28; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v30; // [rsp+48h] [rbp-31h]
  __int64 v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h] BYREF
  HSTRING string1; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  StateRepoHelpers *v36; // [rsp+78h] [rbp-1h] BYREF
  unsigned int v37; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v38; // [rsp+84h] [rbp+Bh] BYREF
  __int64 v39; // [rsp+88h] [rbp+Fh] BYREF
  INT32 result; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  v39 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v30,
         &v39);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_38;
  }
  v31 = 0LL;
  v6 = v39;
  v7 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v39 + 200LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  v8 = v7(v6, *this, &v31);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_37;
  }
  v32 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v37);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 63LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_36;
  }
  v11 = 0;
  v12 = 0;
  if ( !v37 )
    goto LABEL_42;
  do
  {
    if ( v11 )
      goto LABEL_18;
    v13 = v31;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v31 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v9 = v14(v13, v12, &v32);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 70LL;
      goto LABEL_7;
    }
    string1 = 0LL;
    v15 = v32;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 80LL);
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v17 = v16(v15, &string1);
    v5 = v17;
    if ( v17 < 0 )
    {
      v22 = 74LL;
      goto LABEL_21;
    }
    v17 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v17;
    if ( v17 < 0 )
    {
      v22 = 77LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v17);
      WindowsDeleteString(string1);
      string1 = 0LL;
      goto LABEL_36;
    }
    if ( !result
      || (StringRawBuffer = WindowsGetStringRawBuffer(string1, 0LL),
          CompareStringOrdinal(L"*", -1, StringRawBuffer, -1, 0) == 2) )
    {
      v11 = 1;
    }
    WindowsDeleteString(string1);
    string1 = 0LL;
    ++v12;
  }
  while ( v12 < v37 );
  if ( !v11 )
    goto LABEL_42;
LABEL_18:
  v34 = 0LL;
  v19 = v32;
  v20 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v32 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  v21 = v20(v19, &v34);
  v5 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_35;
  }
  v38 = 0;
  pv = 0LL;
  v23 = *v34;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, char *))(v23 + 760))(
         v34,
         &v38,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v24 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v24 )
      CoTaskMemFree(v24);
  }
  if ( v5 >= 0 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v25 = SRDictionaryToPropertySet(v38, pv, &v36);
    v5 = v25;
    if ( v25 < 0 )
    {
      v26 = 99LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      goto LABEL_34;
    }
    v25 = StateRepoHelpers::LookupInPropertySet(
            v36,
            L"FileTypeAssociation",
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (const struct _GUID *)a2);
    v5 = v25;
    if ( v25 < 0 )
    {
      v26 = 102LL;
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v28 = pv;
    pv = 0LL;
    if ( v28 )
      CoTaskMemFree(v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
LABEL_42:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x61,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    (const char *)(unsigned int)v5);
LABEL_34:
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  return (unsigned int)v5;
}
