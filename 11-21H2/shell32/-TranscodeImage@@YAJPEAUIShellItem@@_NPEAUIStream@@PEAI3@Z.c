/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x180176FA2
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800703E8 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1805617CC (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x18056BB90 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1805A4340 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT Instance; // edi
  char v8; // r15
  struct IWICBitmapSource *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // esi
  unsigned int v12; // r14d
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // rax
  int v18; // edx
  struct IUnknown *v19; // rbx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  GUID *v28; // rdx
  float v29; // xmm1_4
  char v31; // [rsp+30h] [rbp-D0h]
  _QWORD v33[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+58h] [rbp-A8h]
  unsigned int v35; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+6Ch] [rbp-94h] BYREF
  struct IUnknown *v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct IWICBitmapSource *v41[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v42[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-50h] BYREF
  IWICBitmapSource *pISrc; // [rsp+B8h] [rbp-48h] BYREF
  struct IWICBitmapDecoder *v45; // [rsp+C0h] [rbp-40h] BYREF
  struct IWICBitmapSource *v46; // [rsp+C8h] [rbp-38h] BYREF
  struct IWICBitmapFrameDecode *v47; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-20h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+E8h] [rbp-18h] BYREF
  struct IWICMetadataQueryReader *v51; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v53; // [rsp+100h] [rbp+0h] BYREF
  __int64 v54; // [rsp+108h] [rbp+8h] BYREF
  __int64 v55; // [rsp+110h] [rbp+10h]
  GUID dstFormat; // [rsp+120h] [rbp+20h] BYREF
  __int128 v57; // [rsp+130h] [rbp+30h] BYREF
  __int64 v58; // [rsp+140h] [rbp+40h]

  v52 = 0LL;
  v53 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v8 = 0;
  v9 = 0LL;
  v41[0] = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  v31 = 0;
  if ( Instance < 0 )
    goto LABEL_22;
  v37 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))a1->lpVtbl->BindToHandler)(
               a1,
               0LL,
               &BHID_Stream,
               &GUID_0000000c_0000_0000_c000_000000000046,
               &v37);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                 ppv,
                 v37,
                 0LL,
                 0LL,
                 &v45);
    if ( Instance >= 0 )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))v45->lpVtbl->GetContainerFormat)(v45, &v54) >= 0 )
      {
        v10 = v54 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( v54 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v10 = v55 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        if ( !v10 )
          v8 = 1;
      }
      Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, unsigned int *))v45->lpVtbl->GetFrameCount)(
                   v45,
                   &v36);
      if ( Instance >= 0 )
      {
        if ( v36 )
        {
          Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v45->lpVtbl->GetFrame)(
                       v45,
                       0LL,
                       &v47);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v47->lpVtbl->QueryInterface)(
                         v47,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         v41);
            if ( Instance >= 0 )
            {
              ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v41[0]->lpVtbl->GetResolution)(
                v41[0],
                &v52,
                &v53);
              v31 = 1;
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
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v37);
  v9 = v41[0];
  if ( v41[0] )
  {
    if ( Instance >= 0 )
    {
      Instance = ValidateBitmapProportions(v41[0]);
      v9 = v41[0];
    }
  }
  else
  {
LABEL_22:
    if ( Instance >= 0 )
      Instance = -2147418113;
  }
  v46 = 0LL;
  v11 = -1;
  v12 = -1;
  v35 = 0;
  v38 = 0;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v9->lpVtbl->GetSize)(
                 v9,
                 &v35,
                 &v38);
    if ( Instance >= 0 )
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v36) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v42) < 0 )
      {
        v13 = v35;
        v12 = v38;
      }
      else
      {
        v13 = v35;
        v12 = v38;
        v14 = (int)fmax(
                     (double)(int)v42[0] * ((double)(int)v35 / (double)v38),
                     (double)(int)v42[0] / ((double)(int)v35 / (double)v38));
        if ( v36 > v14 )
          v14 = v36;
        if ( v14 != -1 )
          v11 = v14;
      }
      v15 = v11;
      if ( v13 > v11 || v12 > v11 )
      {
        v16 = (int)((double)(int)v11 / (double)(int)v12 * (double)v13);
        if ( v11 < v16 )
          v16 = v11;
        v11 = v16;
        v12 = (int)((double)v15 / (double)v13 * (double)(int)v12);
        if ( v15 < v12 )
          v12 = v15;
        if ( v16 <= 1 )
          v11 = 1;
        if ( v12 <= 1 )
          v12 = 1;
        v37 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown **))ppv->lpVtbl->CreateBitmapScaler)(
                     ppv,
                     &v37);
        if ( Instance >= 0 )
        {
          v17 = v54 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( v54 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v17 = v55 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( !v17 || (v18 = 3, v35 / v11 < 2) )
            v18 = 1;
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v37->lpVtbl[2].Release)(
                       v37,
                       v41[0],
                       v11,
                       v12,
                       v18);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IWICBitmapSource **))v37->lpVtbl->QueryInterface)(
                         v37,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v46);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
      }
      else
      {
        v11 = v13;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v41[0]->lpVtbl->QueryInterface)(
                     v41[0],
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v46);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v37, &v46);
  v51 = 0LL;
  if ( Instance < 0
    || !WICIsOrientationSupported(v45)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v47->lpVtbl->GetMetadataQueryReader)(
         v47,
         &v51) < 0
    || (ATL::AtlComPtrAssign(&v37, 0LL),
        Instance = WICCreateCachedOrientedBitmapSource(ppv, v46, v51, (struct IWICBitmapSource **)&v37),
        Instance < 0) )
  {
    v19 = v37;
    goto LABEL_65;
  }
  v19 = v37;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *, unsigned int *))v37->lpVtbl[1].QueryInterface)(
               v37,
               &v36,
               v42);
  if ( Instance >= 0 )
  {
    v20 = v35;
    if ( v36 < v42[0] )
      goto LABEL_62;
    if ( v35 <= v38 )
    {
LABEL_63:
      v35 = v38;
      v38 = v20;
      v21 = v11;
      v11 = v12;
      v12 = v21;
      goto LABEL_65;
    }
    if ( v36 <= v42[0] )
    {
LABEL_62:
      if ( v35 >= v38 )
        goto LABEL_63;
    }
  }
LABEL_65:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&pISrc, &v37);
  if ( Instance >= 0 && v31 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL);
    Instance = ColorCorrectImageWithWIC(ppv, v47, (struct IWICBitmapSource *)v19, &pISrc);
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&ppIDst, &pISrc);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, unsigned int *))pISrc->lpVtbl->GetPixelFormat)(pISrc, v42);
    if ( Instance >= 0 )
    {
      if ( v8 )
        goto LABEL_88;
      v22 = *(_QWORD *)v42 - *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1;
      if ( *(_QWORD *)v42 == *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1 )
        v22 = *(_QWORD *)&v42[2] - *(_QWORD *)GUID_WICPixelFormat8bppGray.Data4;
      if ( !v22 )
        goto LABEL_88;
      v23 = *(_QWORD *)v42 - *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1;
      if ( *(_QWORD *)v42 == *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1 )
        v23 = *(_QWORD *)&v42[2] - *(_QWORD *)GUID_WICPixelFormat24bppRGB.Data4;
      if ( v23 )
      {
        v24 = *(_QWORD *)v42 - *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1;
        if ( *(_QWORD *)v42 == *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1 )
          v24 = *(_QWORD *)&v42[2] - *(_QWORD *)GUID_WICPixelFormatBlackWhite.Data4;
        if ( !v24 )
          goto LABEL_86;
        v25 = *(_QWORD *)v42 - *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1;
        if ( *(_QWORD *)v42 == *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1 )
          v25 = *(_QWORD *)&v42[2] - *(_QWORD *)GUID_WICPixelFormat2bppGray.Data4;
        if ( !v25 )
          goto LABEL_86;
        v26 = *(_QWORD *)v42 - *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1;
        if ( *(_QWORD *)v42 == *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1 )
          v26 = *(_QWORD *)&v42[2] - *(_QWORD *)GUID_WICPixelFormat4bppGray.Data4;
        if ( !v26 )
LABEL_86:
          dstFormat = GUID_WICPixelFormat8bppGray;
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, 0LL);
        Instance = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_88:
        dstFormat = *(GUID *)v42;
      }
    }
  }
  v49 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v49);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v49 + 112LL))(v49, a3);
  }
  v27 = 0LL;
  v43 = 0LL;
  if ( Instance >= 0 )
  {
    v28 = &GUID_ContainerFormatPng;
    if ( !v8 )
      v28 = &GUID_ContainerFormatJpeg;
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
                 ppv,
                 v28,
                 &GUID_VendorMicrosoft,
                 &v43);
    v27 = v43;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v43 + 24LL))(v43, v49, 2LL);
      v27 = v43;
    }
  }
  v39 = 0LL;
  v48 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v27 + 80LL))(v27, &v39, &v48);
    if ( Instance >= 0 )
    {
      if ( v8 )
        goto LABEL_107;
      v29 = *(float *)&dword_18075C438;
      if ( *(float *)&dword_18075C438 == 0.0 )
      {
        if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", v42) < 0 )
        {
          v29 = FLOAT_85_0;
        }
        else
        {
          v29 = fmaxf((float)(int)v42[0], 60.0);
          if ( v29 > 100.0 )
            v29 = FLOAT_100_0;
        }
        dword_18075C438 = LODWORD(v29);
      }
      v33[0] = 0LL;
      v33[1] = 0LL;
      v34 = 0LL;
      v33[2] = L"ImageQuality";
      v57 = 0LL;
      v58 = 0LL;
      LOWORD(v57) = 4;
      *((float *)&v57 + 2) = v29 / 100.0;
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int128 *))(*(_QWORD *)v48 + 32LL))(
                   v48,
                   1LL,
                   v33,
                   &v57);
      if ( Instance >= 0 )
      {
LABEL_107:
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 24LL))(v39, v48);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 40LL))(v39);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 32LL))(v39, v11, v12);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v39 + 48LL))(v39, &dstFormat);
              if ( !v8 )
              {
                *(_QWORD *)v42 = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, unsigned int *))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       v42) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v42 + 40LL))(*(_QWORD *)v42, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v39 + 56LL))(v39, 1LL, v42);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v42);
              }
              Instance = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v39 + 88LL))(
                           v39,
                           ppIDst,
                           0LL);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 88LL))(v43);
                  if ( Instance >= 0 )
                  {
                    if ( a4 )
                      *a4 = v35;
                    if ( a5 )
                      *a5 = v38;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v48);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v39);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v43);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v49);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppIDst);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pISrc);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v51);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v46);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v45);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v47);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v41);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
