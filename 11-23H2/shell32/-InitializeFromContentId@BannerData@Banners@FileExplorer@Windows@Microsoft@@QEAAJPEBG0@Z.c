/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180049550
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x18004933C (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180048538 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ @ 0x1801A0564 (--1HStringWithRelease@-$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ.c)
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1801A084A (-Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465DC (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180317DEC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1806B273C (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1806B37B4 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x1806B52B4 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // rdi
  __int64 v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rdi
  int v31; // eax
  __int64 v32; // rbx
  int (__fastcall *v33)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v34; // rax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v36; // rdx
  __int64 v37; // rbx
  int (__fastcall *v38)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v39; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v40; // rbx
  __int64 (__fastcall *v41)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v42; // eax
  __int64 v43; // rdx
  HSTRING *p_string; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v46; // rbx
  int (__fastcall *v47)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v48; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v49; // rbx
  __int64 (__fastcall *v50)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v51; // eax
  __int64 v52; // rdx
  PCWSTR v53; // rax
  __int64 v54; // rbx
  int (__fastcall *v55)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v56; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v57; // rbx
  __int64 (__fastcall *v58)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v59; // eax
  __int64 v60; // rdx
  PCWSTR v61; // rax
  const unsigned __int16 *v62; // rax
  const unsigned __int16 *v63; // rax
  __int64 v64; // rbx
  int (__fastcall *v65)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v66; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v67; // rbx
  __int64 (__fastcall *v68)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v69; // eax
  __int64 v70; // rdx
  PCWSTR v71; // rax
  __int64 v72; // rbx
  int (__fastcall *v73)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v74; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v75; // rbx
  __int64 (__fastcall *v76)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v77; // eax
  __int64 v78; // rdx
  PCWSTR v79; // rax
  __int64 v80; // rbx
  int (__fastcall *v81)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v82; // rax
  HBITMAP *v83; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v84; // rcx
  __int64 v85; // rbx
  int (__fastcall *v86)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v87; // rax
  __int64 v88; // rbx
  int (__fastcall *v89)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v90; // rax
  HBITMAP *v91; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v92; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v93; // rbx
  __int64 (__fastcall *v94)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rdi
  int v95; // eax
  __int64 v96; // rdx
  __int64 v97; // rbx
  int (__fastcall *v98)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v99; // rax
  __int64 v100; // rbx
  int (__fastcall *v101)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v102; // rax
  __int64 v103; // rbx
  int (__fastcall *v104)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v105; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v106; // rbx
  __int64 (__fastcall *v107)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v108; // eax
  const unsigned __int16 *v109; // rax
  int v110; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v113; // [rsp+38h] [rbp-91h]
  const unsigned __int16 *v114; // [rsp+40h] [rbp-89h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v115; // [rsp+48h] [rbp-81h] BYREF
  __int64 v116; // [rsp+50h] [rbp-79h] BYREF
  __int64 v117; // [rsp+58h] [rbp-71h] BYREF
  __int64 (__fastcall ***v118)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-69h] BYREF
  __int64 v119; // [rsp+68h] [rbp-61h] BYREF
  __int64 v120; // [rsp+70h] [rbp-59h] BYREF
  __int64 v121; // [rsp+78h] [rbp-51h] BYREF
  char v122; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v123[7]; // [rsp+81h] [rbp-48h] BYREF
  HSTRING v124; // [rsp+88h] [rbp-41h] BYREF
  __int64 v125; // [rsp+90h] [rbp-39h] BYREF
  HSTRING v126; // [rsp+98h] [rbp-31h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  HSTRING v128; // [rsp+A8h] [rbp-21h] BYREF
  HSTRING v129; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v130; // [rsp+B8h] [rbp-11h] BYREF
  int v131; // [rsp+C0h] [rbp-9h] BYREF
  int v132; // [rsp+C4h] [rbp-5h] BYREF
  const unsigned __int16 *v133; // [rsp+C8h] [rbp-1h] BYREF
  double v134; // [rsp+D0h] [rbp+7h] BYREF
  double v135; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v114 = a2;
  v130 = 0LL;
  v113 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v113;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v130);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v130);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v118 = 0LL;
    v8 = v130;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v118);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v114);
    v11 = v9(v8, *(_QWORD *)(v10 + 24), &v118);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_5:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v118);
      goto LABEL_125;
    }
    v117 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v117);
    v12 = v118;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v118);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v12)[8])(
             v12,
             &v117);
    if ( v7 < 0 )
    {
      v13 = 204LL;
LABEL_10:
      v14 = (unsigned int)v7;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v14,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_12:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v117);
      goto LABEL_5;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v117 + 64LL))(v117, &v131);
    v7 = v15;
    if ( v15 < 0 )
    {
      v14 = (unsigned int)v15;
      v13 = 207LL;
      goto LABEL_11;
    }
    if ( v131 != 2 )
    {
      v7 = -2147019873;
      v13 = 208LL;
      goto LABEL_10;
    }
    v119 = 0LL;
    v16 = v117;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v117 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v119);
    v18 = v17(v16, &v119);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 211LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v19,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_20:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v119);
      goto LABEL_12;
    }
    v21 = v119;
    if ( !v119 )
    {
      v7 = -2147023728;
      v19 = 2147943568LL;
      v20 = 212LL;
      goto LABEL_19;
    }
    v120 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v119 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v120);
    v23 = v22(v21, &v120);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 215LL;
LABEL_25:
      v25 = (unsigned int)v23;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_27:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v120);
      goto LABEL_20;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v120 + 56LL))(v120, &v132);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 218LL;
      goto LABEL_25;
    }
    if ( v132 != 1 )
    {
      v7 = -2147024809;
      v25 = 2147942487LL;
      v24 = 219LL;
      goto LABEL_26;
    }
    v121 = 0LL;
    v26 = v120;
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v120 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v121);
    v28 = v27(v26, 0LL, &v121);
    v7 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v28,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_34:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v121);
      goto LABEL_27;
    }
    v116 = 0LL;
    v29 = v121;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v121 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v116);
    v31 = v30(v29, &v116);
    v7 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v31,
        (int)hstringHeader.Reserved.Reserved1);
LABEL_37:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v116);
      goto LABEL_34;
    }
    v115 = 0LL;
    v32 = v116;
    v33 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3870);
    if ( v33(v32, *(_QWORD *)(v34 + 24), &v115) >= 0 )
    {
      v134 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v115 + 80LL))(
                                          v115,
                                          &v134);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 231LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v36,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue,
          (int)hstringHeader.Reserved.Reserved1);
LABEL_42:
        Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v115);
        goto LABEL_37;
      }
      *(_DWORD *)this = (int)v134;
    }
    v37 = v116;
    v38 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3890);
    if ( v38(v37, *(_QWORD *)(v39 + 24), &v115) >= 0 )
    {
      string = 0LL;
      v40 = v115;
      v41 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&string);
      v42 = v41(v40, &string);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 238LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v42,
          (int)hstringHeader.Reserved.Reserved1);
        p_string = &string;
LABEL_48:
        wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(p_string);
        goto LABEL_42;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 7,
              StringRawBuffer,
              -1LL);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 239LL;
        goto LABEL_47;
      }
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&string);
    }
    v46 = v116;
    v47 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3888);
    if ( v47(v46, *(_QWORD *)(v48 + 24), &v115) >= 0 )
    {
      v128 = 0LL;
      v49 = v115;
      v50 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&v128);
      v51 = v50(v49, &v128);
      v7 = v51;
      if ( v51 < 0 )
      {
        v52 = 245LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v52,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v51,
          (int)hstringHeader.Reserved.Reserved1);
        p_string = &v128;
        goto LABEL_48;
      }
      v53 = WindowsGetStringRawBuffer(v128, 0LL);
      v51 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 10,
              v53,
              -1LL);
      v7 = v51;
      if ( v51 < 0 )
      {
        v52 = 246LL;
        goto LABEL_55;
      }
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&v128);
    }
    v54 = v116;
    v55 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3878);
    if ( v55(v54, *(_QWORD *)(v56 + 24), &v115) >= 0 )
    {
      v126 = 0LL;
      v57 = v115;
      v58 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&v126);
      v59 = v58(v57, &v126);
      v7 = v59;
      if ( v59 < 0 )
      {
        v60 = 252LL;
LABEL_62:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v60,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v59,
          (int)hstringHeader.Reserved.Reserved1);
        p_string = &v126;
        goto LABEL_48;
      }
      v61 = WindowsGetStringRawBuffer(v126, 0LL);
      v59 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 19,
              v61,
              -1LL);
      v7 = v59;
      if ( v59 < 0 )
      {
        v60 = 253LL;
        goto LABEL_62;
      }
      v59 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              this[19],
              a3);
      v7 = v59;
      if ( v59 < 0 )
      {
        v60 = 254LL;
        goto LABEL_62;
      }
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&v126);
    }
    v62 = this[7];
    if ( (!v62 || !*v62) && *(_DWORD *)this == 1 || (v63 = this[10]) == 0LL || !*v63 || !this[27] )
    {
      Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v115);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v116);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v121);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v120);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v119);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v117);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v118);
      v7 = -2147023728;
      goto LABEL_125;
    }
    v64 = v116;
    v65 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v66 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3860);
    if ( v65(v64, *(_QWORD *)(v66 + 24), &v115) >= 0 )
    {
      v129 = 0LL;
      v67 = v115;
      v68 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&v129);
      v69 = v68(v67, &v129);
      v7 = v69;
      if ( v69 < 0 )
      {
        v70 = 265LL;
LABEL_77:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v70,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v69,
          (int)hstringHeader.Reserved.Reserved1);
        p_string = &v129;
        goto LABEL_48;
      }
      v71 = WindowsGetStringRawBuffer(v129, 0LL);
      v69 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 13,
              v71,
              -1LL);
      v7 = v69;
      if ( v69 < 0 )
      {
        v70 = 266LL;
        goto LABEL_77;
      }
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&v129);
    }
    v72 = v116;
    v73 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v74 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3858);
    if ( v73(v72, *(_QWORD *)(v74 + 24), &v115) >= 0 )
    {
      v124 = 0LL;
      v75 = v115;
      v76 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&v124);
      v77 = v76(v75, &v124);
      v7 = v77;
      if ( v77 < 0 )
      {
        v78 = 272LL;
LABEL_84:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v78,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v77,
          (int)hstringHeader.Reserved.Reserved1);
LABEL_85:
        p_string = &v124;
        goto LABEL_48;
      }
      v79 = WindowsGetStringRawBuffer(v124, 0LL);
      v77 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 16,
              v79,
              -1LL);
      v7 = v77;
      if ( v77 < 0 )
      {
        v78 = 273LL;
        goto LABEL_84;
      }
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&v124);
    }
    v80 = v116;
    v81 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v82 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3898);
    if ( v81(v80, *(_QWORD *)(v82 + 24), &v115) >= 0 )
    {
      v83 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v84,
                                          v115,
                                          v83);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 278LL;
        goto LABEL_41;
      }
    }
    v85 = v116;
    v86 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3850);
    if ( v86(v85, *(_QWORD *)(v87 + 24), &v115) >= 0 )
    {
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v115 + 80LL))(
                                          v115,
                                          &v135);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 284LL;
        goto LABEL_41;
      }
      *((_DWORD *)this + 51) = (int)v135;
    }
    v88 = v116;
    v89 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v90 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1806E38A0);
    if ( v89(v88, *(_QWORD *)(v90 + 24), &v115) >= 0 )
    {
      v91 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v92,
                                          v115,
                                          v91);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 290LL;
        goto LABEL_41;
      }
      if ( *((_DWORD *)this + 51) == 21 && this[22] )
      {
        v125 = 0LL;
        v93 = v115;
        v94 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v115 + 104LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v125);
        v95 = v94(v93, &v125);
        v7 = v95;
        if ( v95 < 0 )
        {
          v96 = 297LL;
LABEL_103:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v96,
            (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v95,
            (int)hstringHeader.Reserved.Reserved1);
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v125);
          goto LABEL_42;
        }
        v95 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v125 + 56LL))(v125, &v133);
        v7 = v95;
        if ( v95 < 0 )
        {
          v96 = 300LL;
          goto LABEL_103;
        }
        v95 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v125 + 48LL))(v125, (char *)&v133 + 4);
        v7 = v95;
        if ( v95 < 0 )
        {
          v96 = 303LL;
          goto LABEL_103;
        }
        v114 = v133;
        this[23] = v133;
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v125);
      }
    }
    v97 = v116;
    v98 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v99 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3848);
    if ( v98(v97, *(_QWORD *)(v99 + 24), &v115) >= 0 )
    {
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v115 + 88LL))(
                                          v115,
                                          &v122);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 313LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 200) = v122 != 0;
    }
    v100 = v116;
    v101 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v102 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3880);
    if ( v101(v100, *(_QWORD *)(v102 + 24), &v115) >= 0 )
    {
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v115 + 88LL))(
                                          v115,
                                          v123);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 320LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 201) = v123[0] != 0;
    }
    v103 = v116;
    v104 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v116 + 48LL);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v115);
    v105 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1806E3868);
    if ( v104(v103, *(_QWORD *)(v105 + 24), &v115) >= 0 )
    {
      v124 = 0LL;
      v106 = v115;
      v107 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v115 + 64LL);
      Microsoft::WRL::Wrappers::HString::Release((Microsoft::WRL::Wrappers::HString *)&v124);
      v108 = v107(v106, &v124);
      v7 = v108;
      if ( v108 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v108,
          (int)hstringHeader.Reserved.Reserved1);
        goto LABEL_85;
      }
      v109 = WindowsGetStringRawBuffer(v124, 0LL);
      v110 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
               (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
               v109);
      if ( v110 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x148,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v110,
          (int)hstringHeader.Reserved.Reserved1);
      wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(&v124);
    }
    v7 = 0;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory,
    (int)hstringHeader.Reserved.Reserved1);
LABEL_125:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v130);
  return (unsigned int)v7;
}
