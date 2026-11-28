/*
 * XREFs of ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180272838
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z @ 0x180272FD4 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802731C8 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008D330 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E9228 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 **); // rdi
  int v23; // eax
  __int64 v24; // rax
  void *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  void *v28; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v30; // [rsp+48h] [rbp-31h]
  HSTRING string1; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-1Dh] BYREF
  __int64 v34; // [rsp+60h] [rbp-19h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  StateRepoHelpers *v36; // [rsp+70h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v38; // [rsp+80h] [rbp+7h] BYREF
  INT32 result; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  v40 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v30,
         &v40);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_20;
  }
  v35 = 0LL;
  v6 = v40;
  v7 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v40 + 200LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v35);
  v8 = v7(v6, *this, &v35);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_19;
  }
  v34 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 56LL))(v35, &v32);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 63LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_18;
  }
  v11 = 0;
  v12 = 0;
  if ( !v32 )
  {
LABEL_17:
    v5 = 0;
    goto LABEL_18;
  }
  do
  {
    if ( v11 )
      goto LABEL_26;
    v13 = v35;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v9 = v14(v13, v12, &v34);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 70LL;
      goto LABEL_25;
    }
    string1 = 0LL;
    v15 = v34;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 80LL);
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v17 = v16(v15, &string1);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 74LL;
      goto LABEL_23;
    }
    v17 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v17;
    if ( v17 < 0 )
    {
      v20 = 77LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        (const char *)(unsigned int)v17);
      WindowsDeleteString(string1);
      goto LABEL_18;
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
  while ( v12 < v32 );
  if ( !v11 )
    goto LABEL_17;
LABEL_26:
  v38 = 0LL;
  v21 = v34;
  v22 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v34 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
  v23 = v22(v21, &v38);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_42;
  }
  v33 = 0;
  pv = 0LL;
  v24 = *v38;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, char *))(v24 + 752))(
         v38,
         &v33,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v25 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v25 )
      CoTaskMemFree(v25);
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_40;
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  v26 = SRDictionaryToPropertySet(v33, pv, &v36);
  v5 = v26;
  if ( v26 < 0 )
  {
    v27 = 99LL;
    goto LABEL_37;
  }
  v26 = StateRepoHelpers::LookupInPropertySet(
          (__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, __int64 *))v36,
          L"FileTypeAssociation",
          (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (const struct _GUID *)a2);
  v5 = v26;
  if ( v26 >= 0 )
  {
    v5 = 0;
  }
  else
  {
    v27 = 102LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v26);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
LABEL_40:
  v28 = pv;
  pv = 0LL;
  if ( v28 )
    CoTaskMemFree(v28);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v35);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v40);
  return (unsigned int)v5;
}
