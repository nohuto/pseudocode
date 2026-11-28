/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180011BE4
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x180011AE4 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x180039B80 (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180171FFC (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180600328 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x18060133C (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x180602C1C (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rax
  int v11; // eax
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rbx
  int (__fastcall *v35)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rbx
  int (__fastcall *v41)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v42; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v43; // rbx
  __int64 (__fastcall *v44)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v45; // eax
  __int64 v46; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v48; // rbx
  int (__fastcall *v49)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v50; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v51; // rbx
  __int64 (__fastcall *v52)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  PCWSTR v53; // rax
  __int64 v54; // rbx
  int (__fastcall *v55)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v56; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v57; // rbx
  __int64 (__fastcall *v58)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  PCWSTR v59; // rax
  _WORD *v60; // rax
  _WORD *v61; // rax
  __int64 v62; // rbx
  int (__fastcall *v63)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v64; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v65; // rbx
  __int64 (__fastcall *v66)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  PCWSTR v67; // rax
  __int64 v68; // rbx
  int (__fastcall *v69)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v70; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v71; // rbx
  __int64 (__fastcall *v72)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  PCWSTR v73; // rax
  __int64 v74; // rbx
  int (__fastcall *v75)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v76; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v77; // rcx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v79; // rbx
  int (__fastcall *v80)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v81; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v82; // rcx
  int v83; // eax
  __int64 v84; // rbx
  int (__fastcall *v85)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rbx
  int (__fastcall *v89)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rbx
  int (__fastcall *v93)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v94; // rax
  int v95; // eax
  __int64 v96; // rbx
  int (__fastcall *v97)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v98; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v99; // rbx
  __int64 (__fastcall *v100)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v101; // eax
  const unsigned __int16 *v102; // rax
  int v103; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-59h] BYREF
  __int64 v105; // [rsp+38h] [rbp-41h]
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v107; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v108[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v109; // [rsp+58h] [rbp-21h] BYREF
  __int64 v110; // [rsp+60h] [rbp-19h] BYREF
  __int64 v111; // [rsp+68h] [rbp-11h] BYREF
  __int64 v112; // [rsp+70h] [rbp-9h] BYREF
  __int64 v113; // [rsp+78h] [rbp-1h] BYREF
  __int64 v114; // [rsp+80h] [rbp+7h] BYREF
  __int64 v115; // [rsp+88h] [rbp+Fh] BYREF
  int v116; // [rsp+90h] [rbp+17h] BYREF
  int v117; // [rsp+94h] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = (HSTRING)a2;
  v115 = 0LL;
  v105 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v105;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v115);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v115);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)ActivationFactory,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_5;
  }
  v114 = 0LL;
  v8 = v115;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v115 + 48LL);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v114);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &string);
  v11 = v9(v8, *(_QWORD *)(v10 + 24), &v114);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v111 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
    v13 = v114;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v114);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v111);
    if ( v7 < 0 )
    {
      v14 = 192LL;
LABEL_15:
      v16 = (unsigned int)v7;
      goto LABEL_16;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v111 + 64LL))(v111, &v116);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v14 = 195LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v16,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_112:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
      goto LABEL_4;
    }
    if ( v116 != 2 )
    {
      v7 = -2147019873;
      v14 = 196LL;
      goto LABEL_15;
    }
    v113 = 0LL;
    v17 = v111;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v111 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v113);
    v19 = v18(v17, &v113);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 199LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v20,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_111:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v113);
      goto LABEL_112;
    }
    v22 = v113;
    if ( !v113 )
    {
      v7 = -2147023728;
      v20 = 2147943568LL;
      v21 = 200LL;
      goto LABEL_21;
    }
    v110 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v113 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v110);
    v24 = v23(v22, &v110);
    v7 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 203LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_110:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v110);
      goto LABEL_111;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v110 + 56LL))(v110, &v117);
    v7 = v27;
    if ( v27 < 0 )
    {
      v25 = (unsigned int)v27;
      v26 = 206LL;
      goto LABEL_28;
    }
    if ( v117 != 1 )
    {
      v7 = -2147024809;
      v25 = 2147942487LL;
      v26 = 207LL;
      goto LABEL_28;
    }
    v112 = 0LL;
    v28 = v110;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v110 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
    v30 = v29(v28, 0LL, &v112);
    v7 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v30,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_109:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v112);
      goto LABEL_110;
    }
    v109 = 0LL;
    v31 = v112;
    v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v112 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
    v33 = v32(v31, &v109);
    v7 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v33,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_108:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
      goto LABEL_109;
    }
    v107 = 0LL;
    v34 = v109;
    v35 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E208);
    if ( v35(v34, *(_QWORD *)(v36 + 24), &v107) >= 0 )
    {
      *(double *)&string = 0.0;
      v37 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 80LL))(
              v107,
              &string);
      v7 = v37;
      if ( v37 < 0 )
      {
        v38 = (unsigned int)v37;
        v39 = 219LL;
LABEL_106:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v38,
          (int)hstringHeader.Reserved.Reserved1);
        goto LABEL_107;
      }
      *(_DWORD *)this = (int)*(double *)&string;
    }
    v40 = v109;
    v41 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E238);
    if ( v41(v40, *(_QWORD *)(v42 + 24), &v107) >= 0 )
    {
      *(double *)&string = 0.0;
      v43 = v107;
      v44 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v45 = v44(v43, &string);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 226LL;
LABEL_76:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v45,
          (int)hstringHeader.Reserved.Reserved1);
LABEL_99:
        WindowsDeleteString(string);
LABEL_107:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
        goto LABEL_108;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (char *)this + 56,
              StringRawBuffer,
              -1LL);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 227LL;
        goto LABEL_76;
      }
      WindowsDeleteString(string);
    }
    v48 = v109;
    v49 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E230);
    if ( v49(v48, *(_QWORD *)(v50 + 24), &v107) >= 0 )
    {
      *(double *)&string = 0.0;
      v51 = v107;
      v52 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v45 = v52(v51, &string);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 233LL;
        goto LABEL_76;
      }
      v53 = WindowsGetStringRawBuffer(string, 0LL);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (char *)this + 80,
              v53,
              -1LL);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 234LL;
        goto LABEL_76;
      }
      WindowsDeleteString(string);
    }
    v54 = v109;
    v55 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E210);
    if ( v55(v54, *(_QWORD *)(v56 + 24), &v107) >= 0 )
    {
      *(double *)&string = 0.0;
      v57 = v107;
      v58 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v45 = v58(v57, &string);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 240LL;
        goto LABEL_76;
      }
      v59 = WindowsGetStringRawBuffer(string, 0LL);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (char *)this + 152,
              v59,
              -1LL);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 241LL;
        goto LABEL_76;
      }
      v45 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 242LL;
        goto LABEL_76;
      }
      WindowsDeleteString(string);
    }
    v60 = (_WORD *)*((_QWORD *)this + 7);
    if ( v60 && *v60 || *(_DWORD *)this != 1 )
    {
      v61 = (_WORD *)*((_QWORD *)this + 10);
      if ( v61 && *v61 )
      {
        if ( *((_QWORD *)this + 26) )
        {
          v62 = v109;
          v63 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v64 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E1F8);
          if ( v63(v62, *(_QWORD *)(v64 + 24), &v107) >= 0 )
          {
            *(double *)&string = 0.0;
            v65 = v107;
            v66 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v45 = v66(v65, &string);
            v7 = v45;
            if ( v45 < 0 )
            {
              v46 = 253LL;
              goto LABEL_76;
            }
            v67 = WindowsGetStringRawBuffer(string, 0LL);
            v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (char *)this + 104,
                    v67,
                    -1LL);
            v7 = v45;
            if ( v45 < 0 )
            {
              v46 = 254LL;
              goto LABEL_76;
            }
            WindowsDeleteString(string);
          }
          v68 = v109;
          v69 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E1F0);
          if ( v69(v68, *(_QWORD *)(v70 + 24), &v107) >= 0 )
          {
            *(double *)&string = 0.0;
            v71 = v107;
            v72 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v45 = v72(v71, &string);
            v7 = v45;
            if ( v45 < 0 )
            {
              v46 = 260LL;
              goto LABEL_76;
            }
            v73 = WindowsGetStringRawBuffer(string, 0LL);
            v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (char *)this + 128,
                    v73,
                    -1LL);
            v7 = v45;
            if ( v45 < 0 )
            {
              v46 = 261LL;
              goto LABEL_76;
            }
            WindowsDeleteString(string);
          }
          v74 = v109;
          v75 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v76 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E228);
          if ( v75(v74, *(_QWORD *)(v76 + 24), &v107) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
              (char *)this + 176,
              0LL);
            HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                v77,
                                                v107,
                                                (HBITMAP *)this + 22);
            v7 = HBitmapFromTargetedContentValue;
            if ( HBitmapFromTargetedContentValue < 0 )
            {
              v38 = (unsigned int)HBitmapFromTargetedContentValue;
              v39 = 266LL;
              goto LABEL_106;
            }
          }
          v79 = v109;
          v80 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v81 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E220);
          if ( v80(v79, *(_QWORD *)(v81 + 24), &v107) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
              (char *)this + 184,
              0LL);
            v83 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                    v82,
                    v107,
                    (HBITMAP *)this + 23);
            v7 = v83;
            if ( v83 < 0 )
            {
              v38 = (unsigned int)v83;
              v39 = 271LL;
              goto LABEL_106;
            }
          }
          v84 = v109;
          v85 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v86 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E1E8);
          if ( v85(v84, *(_QWORD *)(v86 + 24), &v107) >= 0 )
          {
            v87 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 80LL))(
                    v107,
                    &string);
            v7 = v87;
            if ( v87 < 0 )
            {
              v38 = (unsigned int)v87;
              v39 = 277LL;
              goto LABEL_106;
            }
            *((_DWORD *)this + 49) = (int)*(double *)&string;
          }
          v88 = v109;
          v89 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v90 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E1E0);
          if ( v89(v88, *(_QWORD *)(v90 + 24), &v107) >= 0 )
          {
            v91 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v107 + 88LL))(
                    v107,
                    v108);
            v7 = v91;
            if ( v91 < 0 )
            {
              v38 = (unsigned int)v91;
              v39 = 284LL;
              goto LABEL_106;
            }
            *((_BYTE *)this + 192) = v108[0] != 0;
          }
          v92 = v109;
          v93 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E218);
          if ( v93(v92, *(_QWORD *)(v94 + 24), &v107) >= 0 )
          {
            v95 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v107 + 88LL))(
                    v107,
                    v108);
            v7 = v95;
            if ( v95 < 0 )
            {
              v38 = (unsigned int)v95;
              v39 = 291LL;
              goto LABEL_106;
            }
            *((_BYTE *)this + 193) = v108[0] != 0;
          }
          v96 = v109;
          v97 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v109 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
          v98 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_18065E200);
          if ( v97(v96, *(_QWORD *)(v98 + 24), &v107) >= 0 )
          {
            *(double *)&string = 0.0;
            v99 = v107;
            v100 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v107 + 64LL);
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v101 = v100(v99, &string);
            v7 = v101;
            if ( v101 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12A,
                (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v101,
                (int)hstringHeader.Reserved.Reserved1);
              goto LABEL_99;
            }
            v102 = WindowsGetStringRawBuffer(string, 0LL);
            v103 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v102);
            if ( v103 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x12B,
                (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                (const char *)(unsigned int)v103,
                (int)hstringHeader.Reserved.Reserved1);
            WindowsDeleteString(string);
          }
          v7 = 0;
          goto LABEL_107;
        }
        v39 = 248LL;
      }
      else
      {
        v39 = 247LL;
      }
    }
    else
    {
      v39 = 246LL;
    }
    v7 = -2147023728;
    v38 = 2147943568LL;
    goto LABEL_106;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v11,
    (int)hstringHeader.Reserved.Reserved1);
LABEL_4:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v114);
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v115);
  return (unsigned int)v7;
}
