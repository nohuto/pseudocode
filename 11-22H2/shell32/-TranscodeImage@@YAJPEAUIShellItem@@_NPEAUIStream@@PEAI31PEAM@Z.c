/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180162BC4
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180155F2C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18007A8F4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180149840 (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1801600BC (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180161E58 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x180162A8C (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1806066D8 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x18061C760 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1806523E4 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5,
        bool a6,
        float *a7)
{
  float *v8; // r12
  HRESULT Instance; // edi
  bool v10; // r13
  struct IWICBitmapSource *v11; // rcx
  char v12; // si
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  int v19; // edx
  struct IWICBitmapSource *v20; // rbx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int DefaultDevice; // esi
  Composition *v24; // r12
  char v25; // si
  __int64 v26; // rcx
  GUID *v27; // rdx
  float v28; // xmm1_4
  char v30; // [rsp+38h] [rbp-D0h]
  bool v31; // [rsp+3Ch] [rbp-CCh]
  _QWORD v34[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+70h] [rbp-98h]
  unsigned int v36; // [rsp+80h] [rbp-88h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+88h] [rbp-80h] BYREF
  IWICBitmapSource *pISrc; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+98h] [rbp-70h] BYREF
  struct IUnknown *v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+B0h] [rbp-58h] BYREF
  struct IWICBitmapSource *v43; // [rsp+B8h] [rbp-50h] BYREF
  IWICBitmapSource *v44; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-40h] BYREF
  struct IWICBitmapDecoder *v46; // [rsp+D0h] [rbp-38h] BYREF
  float v47; // [rsp+D8h] [rbp-30h] BYREF
  struct IWICBitmapSource *v48; // [rsp+E0h] [rbp-28h] BYREF
  struct IWICBitmapFrameDecode *v49; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-10h] BYREF
  IWICBitmapSource *v52; // [rsp+100h] [rbp-8h] BYREF
  GUID v53; // [rsp+108h] [rbp+0h] BYREF
  struct IWICMetadataQueryReader *v54; // [rsp+118h] [rbp+10h] BYREF
  __int64 v55; // [rsp+120h] [rbp+18h] BYREF
  __int64 v56; // [rsp+128h] [rbp+20h] BYREF
  GUID dstFormat; // [rsp+138h] [rbp+30h] BYREF
  struct _GUID v58; // [rsp+148h] [rbp+40h] BYREF
  GUID v59; // [rsp+158h] [rbp+50h] BYREF
  __int64 v60; // [rsp+168h] [rbp+60h]
  std::_Ref_count_base *v61[2]; // [rsp+170h] [rbp+68h] BYREF
  GUID rguid1; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v8 = a7;
  *(_QWORD *)&v53.Data1 = a7;
  v55 = 0LL;
  v56 = 0LL;
  v47 = 0.0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a7 )
    *a7 = 0.0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v10 = 0;
  v11 = 0LL;
  v43 = 0LL;
  v49 = 0LL;
  v46 = 0LL;
  v12 = 0;
  v30 = 0;
  v31 = 0;
  if ( Instance >= 0 )
  {
    pISrc = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IWICBitmapSource **))a1->lpVtbl->BindToHandler)(
                 a1,
                 0LL,
                 &BHID_Stream,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pISrc);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                   ppv,
                   pISrc,
                   0LL,
                   0LL,
                   &v46);
      if ( Instance >= 0 )
      {
        if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, GUID *))v46->lpVtbl->GetContainerFormat)(v46, &rguid1) >= 0 )
          v10 = IsEqualGUID(&rguid1, &GUID_ContainerFormatPng) != 0;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, struct IUnknown **))v46->lpVtbl->GetFrameCount)(
                     v46,
                     &v40);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v40 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v46->lpVtbl->GetFrame)(
                         v46,
                         0LL,
                         &v49);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v49->lpVtbl->QueryInterface)(
                           v49,
                           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                           &v43);
              if ( Instance >= 0 )
              {
                if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v43->lpVtbl->GetPixelFormat)(
                       v43,
                       &v58) >= 0 )
                  v31 = IsWICPixelFormatHDR(&v58) != 0;
                ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v43->lpVtbl->GetResolution)(
                  v43,
                  &v55,
                  &v56);
                v12 = 1;
                v30 = 1;
              }
            }
          }
          else
          {
            Instance = -2147418113;
          }
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pISrc);
    v11 = v43;
  }
  if ( v11 )
  {
    if ( Instance >= 0 )
    {
      Instance = ValidateBitmapProportions(v11);
      v11 = v43;
    }
  }
  else if ( Instance >= 0 )
  {
    Instance = -2147418113;
  }
  v48 = 0LL;
  v13 = -1;
  v14 = -1;
  v36 = 0;
  v39 = 0;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v11->lpVtbl->GetSize)(
                 v11,
                 &v36,
                 &v39);
    if ( Instance >= 0 )
    {
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Control Panel\\Desktop",
             L"MaxVirtualDesktopDimension",
             (unsigned int *)&v40) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", (unsigned int *)&ppIDst) < 0 )
      {
        v15 = v36;
        v14 = v39;
      }
      else
      {
        v15 = v36;
        v14 = v39;
        v16 = (int)fmax(
                     (double)(int)ppIDst * ((double)(int)v36 / (double)v39),
                     (double)(int)ppIDst / ((double)(int)v36 / (double)v39));
        if ( (unsigned int)v40 > v16 )
          v16 = (unsigned int)v40;
        if ( v16 != -1 )
          v13 = v16;
      }
      v17 = v13;
      if ( v15 > v13 || v14 > v13 )
      {
        v18 = (int)((double)(int)v13 / (double)(int)v14 * (double)v15);
        if ( v13 < v18 )
          v18 = v13;
        v13 = v18;
        v14 = (int)((double)v17 / (double)v15 * (double)(int)v14);
        if ( v17 < v14 )
          v14 = v17;
        if ( v18 <= 1 )
          v13 = 1;
        if ( v14 <= 1 )
          v14 = 1;
        pISrc = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource **))ppv->lpVtbl->CreateBitmapScaler)(
                     ppv,
                     &pISrc);
        if ( Instance >= 0 )
        {
          if ( IsEqualGUID(&rguid1, &GUID_ContainerFormatJpeg) || (v19 = 3, v36 / v13 < 2) )
            v19 = 1;
          Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, struct IWICBitmapSource *, _QWORD, _QWORD, int))pISrc->lpVtbl[1].QueryInterface)(
                       pISrc,
                       v43,
                       v13,
                       v14,
                       v19);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *, struct IWICBitmapSource **))pISrc->lpVtbl->QueryInterface)(
                         pISrc,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v48);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pISrc);
      }
      else
      {
        v13 = v15;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v43->lpVtbl->QueryInterface)(
                     v43,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v48);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&pISrc, (__int64 *)&v48);
  v54 = 0LL;
  if ( Instance < 0
    || !WICIsOrientationSupported(v46)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v49->lpVtbl->GetMetadataQueryReader)(
         v49,
         &v54) < 0
    || (ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL),
        Instance = WICCreateCachedOrientedBitmapSource(ppv, v48, v54, &pISrc),
        Instance < 0) )
  {
    v20 = pISrc;
    goto LABEL_65;
  }
  v20 = pISrc;
  Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, struct IUnknown **, IWICBitmapSource **))pISrc->lpVtbl->GetSize)(
               pISrc,
               &v40,
               &ppIDst);
  if ( Instance >= 0 )
  {
    v21 = v36;
    if ( (unsigned int)v40 < (unsigned int)ppIDst )
      goto LABEL_62;
    if ( v36 <= v39 )
    {
LABEL_63:
      v36 = v39;
      v39 = v21;
      v22 = v13;
      v13 = v14;
      v14 = v22;
      goto LABEL_65;
    }
    if ( (unsigned int)v40 <= (unsigned int)ppIDst )
    {
LABEL_62:
      if ( v36 >= v39 )
        goto LABEL_63;
    }
  }
LABEL_65:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v44, (__int64 *)&pISrc);
  if ( Instance < 0 || !v12 )
    goto LABEL_88;
  if ( !v31 || !a6 )
  {
LABEL_87:
    ATL::AtlComPtrAssign((struct IUnknown **)&v44, 0LL);
    Instance = ColorCorrectImageWithWIC(ppv, v49, v20, &v44);
    goto LABEL_88;
  }
  DefaultDevice = -2147467259;
  CWallpaperRenderer::s_GetSharedComposition(&v58);
  v24 = *(Composition **)&v58.Data1;
  if ( *(_QWORD *)&v58.Data1 )
  {
    DefaultDevice = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *))v20->lpVtbl->GetPixelFormat)(v20, &v59);
    if ( DefaultDevice >= 0 )
    {
      ppIDst = 0LL;
      if ( IsEqualGUID(&v59, &GUID_WICPixelFormat64bppRGBAHalf) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, (struct IUnknown *)v20);
      }
      else
      {
        DefaultDevice = WICConvertBitmapSource(&GUID_WICPixelFormat64bppRGBAHalf, v20, &ppIDst);
        if ( DefaultDevice < 0 )
        {
LABEL_80:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppIDst);
          goto LABEL_81;
        }
      }
      *(_OWORD *)v61 = 0LL;
      DefaultDevice = Composition::GetDefaultDevice(v24, v61);
      if ( DefaultDevice >= 0 )
      {
        v40 = 0LL;
        DefaultDevice = HDRToneMap((__int64)v61, (__int64 *)ppv, &v47, (__int64)ppIDst, 80.0, &v40);
        if ( DefaultDevice >= 0 )
          ATL::AtlComPtrAssign((struct IUnknown **)&v44, v40);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v40);
      }
      if ( v61[1] )
        std::_Ref_count_base::_Decref(v61[1]);
      goto LABEL_80;
    }
  }
LABEL_81:
  if ( DefaultDevice >= 0 )
  {
    v25 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x285,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)DefaultDevice);
    v25 = v30;
  }
  if ( *(_QWORD *)v58.Data4 )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v58.Data4);
  v8 = *(float **)&v53.Data1;
  if ( v25 )
    goto LABEL_87;
LABEL_88:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v52, (__int64 *)&v44);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, GUID *))v44->lpVtbl->GetPixelFormat)(v44, &v53);
    if ( Instance >= 0 )
    {
      if ( v10 || IsEqualGUID(&v53, &GUID_WICPixelFormat8bppGray) || IsEqualGUID(&v53, &GUID_WICPixelFormat24bppRGB) )
      {
        dstFormat = v53;
      }
      else
      {
        if ( IsEqualGUID(&v53, &GUID_WICPixelFormatBlackWhite)
          || IsEqualGUID(&v53, &GUID_WICPixelFormat2bppGray)
          || IsEqualGUID(&v53, &GUID_WICPixelFormat4bppGray) )
        {
          dstFormat = GUID_WICPixelFormat8bppGray;
        }
        ATL::AtlComPtrAssign((struct IUnknown **)&v52, 0LL);
        Instance = WICConvertBitmapSource(&dstFormat, v44, &v52);
      }
    }
  }
  v51 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v51);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v51 + 112LL))(v51, a3);
  }
  v26 = 0LL;
  v45 = 0LL;
  if ( Instance >= 0 )
  {
    v27 = &GUID_ContainerFormatPng;
    if ( !v10 )
      v27 = &GUID_ContainerFormatJpeg;
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
                 ppv,
                 v27,
                 &GUID_VendorMicrosoft,
                 &v45);
    v26 = v45;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v45 + 24LL))(v45, v51, 2LL);
      v26 = v45;
    }
  }
  v41 = 0LL;
  v50 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v26 + 80LL))(v26, &v41, &v50);
    if ( Instance >= 0 )
    {
      if ( v10 )
        goto LABEL_117;
      v28 = *(float *)&dword_180826890;
      if ( *(float *)&dword_180826890 == 0.0 )
      {
        if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", (unsigned int *)&ppIDst) < 0 )
        {
          v28 = FLOAT_85_0;
        }
        else
        {
          v28 = fmaxf((float)(int)ppIDst, 60.0);
          if ( v28 > 100.0 )
            v28 = FLOAT_100_0;
        }
        dword_180826890 = LODWORD(v28);
      }
      v34[0] = 0LL;
      v34[1] = 0LL;
      v35 = 0LL;
      v34[2] = L"ImageQuality";
      v59 = 0LL;
      v60 = 0LL;
      LOWORD(v59.Data1) = 4;
      *(float *)v59.Data4 = v28 / 100.0;
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, GUID *))(*(_QWORD *)v50 + 32LL))(
                   v50,
                   1LL,
                   v34,
                   &v59);
      if ( Instance >= 0 )
      {
LABEL_117:
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 24LL))(v41, v50);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 40LL))(v41);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v41 + 32LL))(v41, v13, v14);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v41 + 48LL))(v41, &dstFormat);
              if ( !v10 )
              {
                ppIDst = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, IWICBitmapSource **))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       &ppIDst) >= 0
                  && ((int (__fastcall *)(IWICBitmapSource *, __int64))ppIDst->lpVtbl->GetResolution)(ppIDst, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, IWICBitmapSource **))(*(_QWORD *)v41 + 56LL))(
                    v41,
                    1LL,
                    &ppIDst);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppIDst);
              }
              Instance = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v41 + 88LL))(
                           v41,
                           v52,
                           0LL);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 96LL))(v41);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 88LL))(v45);
                  if ( Instance >= 0 )
                  {
                    if ( a4 )
                      *a4 = v36;
                    if ( a5 )
                      *a5 = v39;
                    if ( v8 )
                    {
                      if ( v31 && v47 > 0.0 )
                        *v8 = v47;
                      else
                        *v8 = 80.0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v50);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v41);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v45);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v51);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v52);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v44);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v54);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pISrc);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v48);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v46);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v49);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v43);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
