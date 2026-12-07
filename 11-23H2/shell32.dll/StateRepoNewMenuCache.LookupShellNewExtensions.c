/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1NewMenuEntry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ??R_lambda_e756785ac8a2778529b84a2b6853be23_@@QEBAJXZ
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=40
__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(
        void *a1,
        __int64 a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // ebx
  void *v9; // rcx
  int v10; // eax
  int InfoForShellNewEntry; // ebx
  int v12; // eax
  NewMenuEntry *v13; // rbx
  __int64 (__fastcall *v14)(NewMenuEntry *, HSTRING, HSTRING *); // rdi
  HRESULT v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // eax
  HSTRING v19; // rbx
  __int64 (__fastcall *v20)(HSTRING, HSTRING, NewMenuEntry **); // rdi
  HRESULT v21; // eax
  int v22; // eax
  int v23; // edi
  StateRepoHelpers *v24; // rdi
  int v25; // eax
  HSTRING v26; // rbx
  __int64 (__fastcall *v27)(HSTRING, HSTRING, NewMenuEntry **); // rsi
  HRESULT v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // ebx
  __int64 v32; // rax
  unsigned int v33; // edi
  __int64 v34; // rax
  __int64 v35; // rcx
  StateRepoHelpers *v36; // r14
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v37; // r15
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, HSTRING, char *); // rsi
  HRESULT v41; // eax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING, _BYTE *); // rsi
  HRESULT v44; // eax
  bool v45; // bl
  char *Reserved1; // rbx
  char *v47; // rdi
  __int64 v48; // rcx
  StateRepoHelpers *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  void *v52; // rcx
  __int64 v53; // rcx
  HSTRING *v55; // r9
  int v56; // eax
  char *StringRawBuffer; // rax
  void **v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rax
  void **v61; // rbx
  PCWSTR v62; // rax
  void **v63; // rbx
  int v64; // eax
  const WCHAR *v65; // rax
  WCHAR *v66; // rbx
  __int64 v67; // rcx
  _DWORD *v68; // rcx
  __int64 v69; // r9
  __int64 v70; // rdx
  void **v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  HSTRING_HEADER v74; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v75; // [rsp+48h] [rbp-B8h] BYREF
  void *v76; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v77; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v78; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v79; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v80; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-68h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v82; // [rsp+A0h] [rbp-60h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v83; // [rsp+A8h] [rbp-58h] BYREF
  PCWSTR v84; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v85; // [rsp+B8h] [rbp-48h] BYREF
  NewMenuEntry *v86; // [rsp+C0h] [rbp-40h] BYREF
  char v87; // [rsp+C8h] [rbp-38h] BYREF
  char v88; // [rsp+C9h] [rbp-37h] BYREF
  _BYTE v89[6]; // [rsp+CAh] [rbp-36h] BYREF
  struct _GUID v90; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v92; // [rsp+E8h] [rbp-18h] BYREF
  __int64 (__fastcall ***v93)(_QWORD, GUID *, NewMenuEntry **); // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v94)(_QWORD, GUID *, HSTRING *); // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+100h] [rbp+0h] BYREF
  HSTRING string; // [rsp+118h] [rbp+18h] BYREF
  StateRepoHelpers *v97; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v98; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v82 = a3;
  *(_QWORD *)v90.Data4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, unsigned __int8 *))(*(_QWORD *)a3 + 144LL))(
         a3,
         v90.Data4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v90.Data4);
    return v6;
  }
  v98 = 0;
  pv = 0LL;
  v7 = **(_QWORD **)v90.Data4;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, char *))(v7 + 760))(
         *(_QWORD *)v90.Data4,
         &v98,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v9 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      503LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v8);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v90.Data4);
    return (unsigned int)v8;
  }
  v93 = 0LL;
  v10 = SRDictionaryToPropertySet(v98, (__int64)pv, (__int64)&v93);
  InfoForShellNewEntry = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_96;
  }
  v94 = 0LL;
  v86 = 0LL;
  v12 = (**v93)(v93, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v86);
  InfoForShellNewEntry = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v86);
    goto LABEL_103;
  }
  v85 = 0LL;
  v13 = v86;
  v14 = *(__int64 (__fastcall **)(NewMenuEntry *, HSTRING, HSTRING *))(*(_QWORD *)v86 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
  string = 0LL;
  v15 = WindowsCreateStringReference(L"FileTypeAssociation", 0x13u, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    __debugbreak();
  }
  v16 = v14(v13, string, &v85);
  v17 = v16;
  string = 0LL;
  if ( v16 < 0 )
  {
    InfoForShellNewEntry = -2147483637;
    if ( v16 == -2147483637 )
    {
LABEL_102:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v86);
      goto LABEL_103;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      48LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v86);
    InfoForShellNewEntry = v17;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      509LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)InfoForShellNewEntry);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v94);
    goto LABEL_96;
  }
  InfoForShellNewEntry = (**(__int64 (__fastcall ***)(HSTRING, GUID *, _QWORD))v85)(
                           v85,
                           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                           &v94);
  if ( (unsigned int)(InfoForShellNewEntry + 2147467263) > 1 )
  {
    if ( InfoForShellNewEntry >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v86);
      goto LABEL_13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)InfoForShellNewEntry);
    goto LABEL_102;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v86);
  if ( InfoForShellNewEntry < 0 )
  {
    goto LABEL_103;
  }
LABEL_13:
  v97 = 0LL;
  v85 = 0LL;
  v18 = (**v94)(v94, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v85);
  InfoForShellNewEntry = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
    goto LABEL_94;
  }
  v86 = 0LL;
  v19 = v85;
  v20 = *(__int64 (__fastcall **)(HSTRING, HSTRING, NewMenuEntry **))(*(_QWORD *)v85 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
  string = 0LL;
  v21 = WindowsCreateStringReference(L"SupportedFileTypes", 0x12u, &hstringHeader, &string);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
    __debugbreak();
  }
  v22 = v20(v19, string, &v86);
  v23 = v22;
  string = 0LL;
  if ( v22 < 0 )
  {
    InfoForShellNewEntry = -2147483637;
    if ( v22 != -2147483637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
      InfoForShellNewEntry = v23;
      goto LABEL_94;
    }
    goto LABEL_93;
  }
  InfoForShellNewEntry = (**(__int64 (__fastcall ***)(NewMenuEntry *, GUID *, StateRepoHelpers **))v86)(
                           v86,
                           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                           &v97);
  if ( (unsigned int)(InfoForShellNewEntry + 2147467263) > 1 )
  {
    if ( InfoForShellNewEntry >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
      goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)InfoForShellNewEntry);
LABEL_93:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
LABEL_94:
    v70 = 513LL;
    goto LABEL_95;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
  if ( InfoForShellNewEntry < 0 )
  {
    goto LABEL_94;
  }
LABEL_19:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v82;
  v24 = v97;
  v92 = 0LL;
  v85 = 0LL;
  v25 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, HSTRING *))v97)(
          v97,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &v85);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v25);
LABEL_109:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
LABEL_74:
    *(_QWORD *)&v90.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v90);
    v64 = StateRepoHelpers::LookupInPropertySet(
            v24,
            L"FileType",
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v90);
    InfoForShellNewEntry = v64;
    if ( v64 < 0 )
    {
      v73 = 99LL;
    }
    else
    {
      v64 = _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(
              (__int64)&hstringHeader,
              *(struct IInspectable **)&v90.Data1);
      InfoForShellNewEntry = v64;
      if ( v64 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v90);
LABEL_47:
        v48 = (__int64)v92;
        if ( v92 )
        {
          v92 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
        v49 = v97;
        if ( v97 )
        {
          v97 = 0LL;
          (*(void (__fastcall **)(StateRepoHelpers *))(*(_QWORD *)v49 + 16LL))(v49);
        }
        v50 = (__int64)v94;
        if ( v94 )
        {
          v94 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        v51 = (__int64)v93;
        if ( v93 )
        {
          v93 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        v52 = pv;
        pv = 0LL;
        if ( v52 )
        {
          CoTaskMemFree(v52);
        }
        v53 = *(_QWORD *)v90.Data4;
        if ( *(_QWORD *)v90.Data4 )
        {
          *(_QWORD *)v90.Data4 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        return 0LL;
      }
      v73 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v73,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v64);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v90);
    goto LABEL_131;
  }
  v86 = 0LL;
  v26 = v85;
  v27 = *(__int64 (__fastcall **)(HSTRING, HSTRING, NewMenuEntry **))(*(_QWORD *)v85 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
  v75 = 0LL;
  v28 = WindowsCreateStringReference(L"FileType", 8u, &v74, &v75);
  if ( v28 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
    __debugbreak();
  }
  v29 = v27(v26, v75, &v86);
  v75 = 0LL;
  if ( v29 < 0 )
  {
    if ( v29 != -2147483637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v29);
    }
LABEL_114:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
    goto LABEL_109;
  }
  v30 = (**(__int64 (__fastcall ***)(NewMenuEntry *, GUID *, __int64 **))v86)(
          v86,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v92);
  v31 = v30;
  if ( (unsigned int)(v30 + 2147467263) > 1 )
  {
    if ( v30 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v30);
    goto LABEL_114;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v85);
  if ( v31 < 0 )
  {
    goto LABEL_74;
  }
LABEL_25:
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
  v32 = *v92;
  v74.Reserved.Reserved1 = &hstringHeader;
  *(_DWORD *)&v74.Reserved.Reserved2[8] = 0;
  v74.Reserved.Reserved2[12] = 1;
  InfoForShellNewEntry = (*(__int64 (__fastcall **)(__int64 *, char *, HSTRING_HEADER *))(v32 + 304))(
                           v92,
                           &v74.Reserved.Reserved2[8],
                           &hstringHeader);
  if ( v74.Reserved.Reserved2[12] )
  {
    *((_QWORD *)v74.Reserved.Reserved1 + 1) = *(unsigned int *)&v74.Reserved.Reserved2[8];
  }
  if ( InfoForShellNewEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)InfoForShellNewEntry);
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&hstringHeader);
    goto LABEL_131;
  }
  v33 = 0;
  v34 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
  if ( !*(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
LABEL_40:
    Reserved1 = (char *)hstringHeader.Reserved.Reserved1;
    if ( hstringHeader.Reserved.Reserved1 )
    {
      v47 = (char *)hstringHeader.Reserved.Reserved1 + 8 * v34;
      if ( hstringHeader.Reserved.Reserved1 != v47 )
      {
        do
        {
          if ( *(_QWORD *)Reserved1 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)Reserved1 + 16LL))(*(_QWORD *)Reserved1);
          }
          Reserved1 += 8;
        }
        while ( Reserved1 != v47 );
        Reserved1 = (char *)hstringHeader.Reserved.Reserved1;
      }
      CoTaskMemFree(Reserved1);
    }
    goto LABEL_47;
  }
  v35 = 0LL;
  while ( 1 )
  {
    v36 = (StateRepoHelpers *)*((_QWORD *)hstringHeader.Reserved.Reserved1 + v35);
    v37 = v82;
    *(_QWORD *)&v90.Data1 = 0LL;
    v38 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, struct _GUID *))v36)(
            v36,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v90);
    InfoForShellNewEntry = v38;
    if ( v38 < 0 )
    {
      v72 = 208LL;
      goto LABEL_126;
    }
    v39 = *(_QWORD *)&v90.Data1;
    v40 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(**(_QWORD **)&v90.Data1 + 64LL);
    v78 = 0LL;
    v41 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &v77, &v78);
    if ( v41 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v41);
      __debugbreak();
    }
    v38 = v40(v39, v78, &v88);
    InfoForShellNewEntry = v38;
    v78 = 0LL;
    if ( v38 < 0 )
    {
      v72 = 213LL;
      goto LABEL_126;
    }
    v42 = *(_QWORD *)&v90.Data1;
    v43 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(**(_QWORD **)&v90.Data1 + 64LL);
    v80 = 0LL;
    v44 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v79, &v80);
    if ( v44 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
      __debugbreak();
    }
    v38 = v43(v42, v80, v89);
    InfoForShellNewEntry = v38;
    v80 = 0LL;
    if ( v38 < 0 )
    {
      v72 = 215LL;
LABEL_126:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v72,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v90);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)InfoForShellNewEntry);
      goto LABEL_127;
    }
    v45 = v88 || v89[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v90);
    if ( v45 )
    {
      break;
    }
LABEL_39:
    v35 = ++v33;
    v34 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( (unsigned __int64)v33 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
    {
      goto LABEL_40;
    }
  }
  v85 = 0LL;
  WindowsDeleteString(0LL);
  v85 = 0LL;
  v56 = StateRepoHelpers::LookupStringInPropertySet(
          v36,
          (const WCHAR *)&stru_18072B320,
          (const unsigned __int16 *)&v85,
          v55);
  InfoForShellNewEntry = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      459LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v56);
    WindowsDeleteString(v85);
    v85 = 0LL;
    goto LABEL_127;
  }
  v86 = 0LL;
  v74.Reserved.Reserved1 = &v86;
  *(_QWORD *)&v74.Reserved.Reserved2[8] = 0LL;
  v74.Reserved.Reserved2[16] = 1;
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(v85, 0LL);
  InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                           (StateRepoNewMenuCache *)&v74.Reserved.Reserved2[8],
                           StringRawBuffer,
                           v37,
                           (struct IInspectable *)v36,
                           (void ***)&v74.Reserved.Reserved2[8]);
  if ( v74.Reserved.Reserved2[16] )
  {
    v58 = *(void ***)v74.Reserved.Reserved1;
    *(_QWORD *)v74.Reserved.Reserved1 = *(_QWORD *)&v74.Reserved.Reserved2[8];
    if ( v58 )
    {
      NewMenuEntry::`scalar deleting destructor'(v58);
    }
  }
  if ( InfoForShellNewEntry >= 0 )
  {
    v76 = (void *)WindowsGetStringRawBuffer(v85, 0LL);
    v59 = *(_QWORD *)(a2 + 16);
    if ( v59
      && (v60 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v59,
                  *(_DWORD *)(a2 + 4),
                  (__int64 *)&v76),
          *(_DWORD *)v60 == 1) )
    {
      v61 = *(void ***)(v60 + 16);
      v62 = WindowsGetStringRawBuffer(v85, 0LL);
      v83 = v37;
      v84 = v62;
      v87 = 0;
      v74.Reserved.Reserved1 = &v83;
      *(_QWORD *)&v74.Reserved.Reserved2[8] = &v84;
      *(_QWORD *)&v74.Reserved.Reserved2[16] = &v87;
      _lambda_e756785ac8a2778529b84a2b6853be23_::operator()((__int64 **)&v74);
      if ( v87 )
      {
        v76 = v86;
        v74.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(v85, 0LL);
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    a2,
                    0,
                    (__int64 *)&v74,
                    &v76) >= 0 )
        {
          if ( v61 )
          {
            NewMenuEntry::`scalar deleting destructor'(v61);
          }
LABEL_80:
          v63 = 0LL;
          goto LABEL_70;
        }
      }
    }
    else
    {
      v74.Reserved.Reserved1 = v86;
      v65 = WindowsGetStringRawBuffer(v85, 0LL);
      ppwsz = 0LL;
      if ( SHStrDupW(v65, &ppwsz) >= 0 )
      {
        if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    a2,
                    1,
                    (__int64 *)&ppwsz,
                    &v74) >= 0 )
        {
          v66 = (WCHAR *)WindowsGetStringRawBuffer(v85, 0LL);
          v68 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                            v67,
                            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
          if ( *v68 > 5u )
          {
            v74.Reserved.Reserved1 = v66;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              (__int64)v68,
              (unsigned __int8 *)dword_18075F4F8,
              0LL,
              v69,
              (const WCHAR **)&v74);
            v63 = 0LL;
            goto LABEL_70;
          }
          goto LABEL_80;
        }
        CoTaskMemFree(ppwsz);
      }
    }
    v63 = (void **)v86;
LABEL_70:
    v86 = 0LL;
    if ( v63 )
    {
      NewMenuEntry::~NewMenuEntry(v63);
      operator delete(v63);
    }
    WindowsDeleteString(v85);
    v85 = 0LL;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    462LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)InfoForShellNewEntry);
  v71 = (void **)v86;
  v86 = 0LL;
  if ( v71 )
  {
    NewMenuEntry::`scalar deleting destructor'(v71);
  }
  WindowsDeleteString(v85);
  v85 = 0LL;
LABEL_127:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    517LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)InfoForShellNewEntry);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    93LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    (const char *)(unsigned int)InfoForShellNewEntry);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&hstringHeader);
LABEL_131:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v92);
  v70 = 520LL;
LABEL_95:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v70,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)InfoForShellNewEntry);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v97);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v94);
LABEL_96:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v93);
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v90.Data4);
  return (unsigned int)InfoForShellNewEntry;
}
