/*
 * XREFs of ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x18060133C
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x180011BE4 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18050CF00 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805FF8CC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@S.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct Windows::Services::TargetedContent::ITargetedContentValue *a2,
        HBITMAP *a3)
{
  __int64 (__fastcall *v5)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  HRESULT v19; // eax
  LPVOID v20; // rbx
  __int64 (__fastcall *v21)(LPVOID, __int64, GUID *, _QWORD, int *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD); // rdi
  int v25; // eax
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v27)(_QWORD, GUID *, struct IWICBitmapSource **); // rdi
  int v28; // eax
  __int64 v29; // rdx
  struct IWICBitmapSource *v31; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+38h] [rbp-11h] BYREF
  int v33[2]; // [rsp+40h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-1h] BYREF
  __int64 v35; // [rsp+50h] [rbp+7h] BYREF
  __int64 v36; // [rsp+58h] [rbp+Fh] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+17h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+70h] [rbp+27h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v40 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
  v6 = v5(a2, &v40);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v39 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v40;
    v9 = **v40;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    v10 = v9(v8, &GUID_33ee3134_1dd6_4e3a_8067_d1c162e8642b, &v39);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x278,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      goto LABEL_35;
    }
    v38 = 0LL;
    v11 = v39;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v39 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
    v13 = v12(v11, &v38);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
      goto LABEL_34;
    }
    v37 = 0LL;
    v14 = v38;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>>(v14);
    if ( v7 < 0
      || (v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v14)[8])(
                 v14,
                 &v37),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_32;
    }
    v36 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
    v16 = **v37;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    v17 = v16(v15, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v36);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x280,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      goto LABEL_33;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    v18 = CreateStreamOverRandomAccessStream(v36, &GUID_0000000c_0000_0000_c000_000000000046, &v35);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x283,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v18);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
      goto LABEL_30;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v19 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v19);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_29;
    }
    *(_QWORD *)v33 = 0LL;
    v20 = ppv;
    v21 = *(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)v33);
    v22 = v21(v20, v35, &GUID_VendorMicrosoftBuiltIn, 0LL, v33);
    v7 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x289,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v22);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)v33);
      goto LABEL_28;
    }
    v32 = 0LL;
    v23 = *(_QWORD *)v33;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)v33 + 104LL);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v32);
    v25 = v24(v23, 0LL, &v32);
    v7 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28C,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v25);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v32);
      goto LABEL_27;
    }
    v31 = 0LL;
    v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v32;
    v27 = **v32;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v31);
    v28 = v27(v26, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v31);
    v7 = v28;
    if ( v28 >= 0 )
    {
      v28 = ConvertWICBitmapToHBITMAP(0LL, v31, a3);
      v7 = v28;
      if ( v28 >= 0 )
      {
        v7 = 0;
        goto LABEL_25;
      }
      v29 = 657LL;
    }
    else
    {
      v29 = 655LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v28);
LABEL_25:
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v31);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x275,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v6);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
  return (unsigned int)v7;
}
