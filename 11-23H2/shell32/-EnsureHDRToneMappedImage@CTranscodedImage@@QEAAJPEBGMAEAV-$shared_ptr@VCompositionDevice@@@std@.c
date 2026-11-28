/*
 * XREFs of ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1801527D4
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1801530A4 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180162348 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CTranscodedImage::EnsureHDRToneMappedImage(
        CMemoryCachedImage *a1,
        const WCHAR *a2,
        float a3,
        int a4,
        float a5,
        __int64 *a6)
{
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rdx
  HRESULT v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 v26; // rax
  HRESULT v27; // eax
  __int64 v28; // rdx
  IStream *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rax
  int pstmTemplate; // [rsp+28h] [rbp-E0h]
  int v43[2]; // [rsp+48h] [rbp-C0h] BYREF
  IStream *v44; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v48; // [rsp+70h] [rbp-98h] BYREF
  __int64 v49; // [rsp+78h] [rbp-90h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v51; // [rsp+88h] [rbp-80h] BYREF
  __int64 v52; // [rsp+90h] [rbp-78h] BYREF
  float v53; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v54; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v55; // [rsp+A4h] [rbp-64h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v57; // [rsp+B0h] [rbp-58h]
  unsigned int v58; // [rsp+B4h] [rbp-54h]
  WCHAR pszPath[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v53 = a3;
  *a6 = 0LL;
  v9 = CMemoryCachedImage::EnsureWICImagingFactory(a1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ppstm = 0LL;
    if ( v53 <= a5 || (float)((float)(v53 - a5) / v53) <= 0.1 )
    {
      ppstm = 0LL;
      v11 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1327LL;
        goto LABEL_10;
      }
LABEL_58:
      v11 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1330LL;
        goto LABEL_10;
      }
      v51 = 0LL;
      v34 = (__int64 *)*((_QWORD *)a1 + 4);
      v35 = *v34;
      v51 = 0LL;
      v36 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 **))(v35 + 56))(
              v34,
              &GUID_ContainerFormatWmp,
              &GUID_VendorMicrosoftBuiltIn,
              &v51);
      v10 = v36;
      if ( v36 < 0 )
      {
        v37 = 1337LL;
LABEL_62:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v36);
LABEL_63:
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v51);
        goto LABEL_70;
      }
      v36 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD))(*v51 + 32))(v51, ppstm, 0LL);
      v10 = v36;
      if ( v36 < 0 )
      {
        v37 = 1341LL;
        goto LABEL_62;
      }
      v52 = 0LL;
      v38 = *v51;
      v52 = 0LL;
      v39 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v38 + 104))(v51, 0LL, &v52);
      v10 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x540,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v39);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v52);
        goto LABEL_63;
      }
      v40 = v52;
      v52 = 0LL;
      *a6 = v40;
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v52);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v51);
LABEL_69:
      v10 = 0;
      goto LABEL_70;
    }
    pstmTemplate = (int)a5;
    v11 = StringCchPrintfW(pszPath, 260LL, L"%s_HDR_%5.5d", (char *)a1 + 612, pstmTemplate);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 1217LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
LABEL_70:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppstm);
      return v10;
    }
    if ( PathFileExistsW(pszPath) )
    {
      ppstm = 0LL;
      v11 = SHCreateStreamOnFileEx(pszPath, 0, 0x80u, 0, 0LL, &ppstm);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 1228LL;
        goto LABEL_10;
      }
      goto LABEL_58;
    }
    v44 = 0LL;
    v13 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &v44);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D7,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v13);
LABEL_13:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v44);
      goto LABEL_70;
    }
    *(_QWORD *)v43 = 0LL;
    v14 = (__int64 *)*((_QWORD *)a1 + 4);
    v15 = *v14;
    *(_QWORD *)v43 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD, _QWORD, int *))(v15 + 32))(v14, v44, 0LL, 0LL, v43);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4DE,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v43);
      goto LABEL_13;
    }
    v46 = 0LL;
    v17 = **(_QWORD **)v43;
    v46 = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v17 + 104))(*(_QWORD *)v43, 0LL, &v46);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E1,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
LABEL_19:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v46);
      goto LABEL_16;
    }
    v45 = 0LL;
    v19 = (__int64 *)*((_QWORD *)a1 + 4);
    v20 = *v19;
    v45 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v20 + 80))(v19, &v45);
    v10 = v21;
    if ( v21 < 0 )
    {
      v22 = 1252LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v21);
LABEL_23:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v45);
      goto LABEL_19;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v45 + 64LL))(
            v45,
            v46,
            &GUID_WICPixelFormat64bppRGBAHalf,
            0LL,
            0LL,
            0LL,
            0);
    v10 = v21;
    if ( v21 < 0 )
    {
      v22 = 1261LL;
      goto LABEL_22;
    }
    v47 = 0LL;
    v23 = HDRToneMap(a4, *((_QWORD *)a1 + 4), (unsigned int)&v53, v45, LODWORD(a5), (__int64)&v47);
    v10 = v23;
    if ( v23 < 0 )
    {
      v24 = 1270LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v23);
LABEL_29:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v47);
      goto LABEL_23;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v47 + 24LL))(v47, &v54, &v55);
    v10 = v23;
    if ( v23 < 0 )
    {
      v24 = 1274LL;
      goto LABEL_28;
    }
    v48 = 0LL;
    v25 = (__int64 *)*((_QWORD *)a1 + 4);
    v26 = *v25;
    v48 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 **))(v26 + 64))(
            v25,
            &GUID_ContainerFormatWmp,
            &GUID_VendorMicrosoftBuiltIn,
            &v48);
    v10 = v27;
    if ( v27 >= 0 )
    {
      v29 = ppstm;
      ppstm = 0LL;
      if ( v29 )
        ((void (__fastcall *)(IStream *))v29->lpVtbl->Release)(v29);
      v27 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &ppstm);
      v10 = v27;
      if ( v27 >= 0 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*v48 + 24))(v48, ppstm, 2LL);
        v10 = v27;
        if ( v27 >= 0 )
        {
          v49 = 0LL;
          v30 = *v48;
          v49 = 0LL;
          v31 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v30 + 80))(v48, &v49, 0LL);
          v10 = v31;
          if ( v31 >= 0 )
          {
            v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 24LL))(v49, 0LL);
            v10 = v31;
            if ( v31 >= 0 )
            {
              v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v49 + 32LL))(v49, v54, v55);
              v10 = v31;
              if ( v31 >= 0 )
              {
                v56 = 0LL;
                v57 = v54;
                v58 = v55;
                v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v49 + 88LL))(v49, v47, &v56);
                v10 = v31;
                if ( v31 >= 0 )
                {
                  v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 96LL))(v49);
                  v10 = v31;
                  if ( v31 >= 0 )
                  {
                    v31 = (*(__int64 (__fastcall **)(__int64 *))(*v48 + 88))(v48);
                    v10 = v31;
                    if ( v31 >= 0 )
                    {
                      ((void (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
                      v33 = v47;
                      v47 = 0LL;
                      *a6 = v33;
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v49);
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v48);
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v47);
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v45);
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v46);
                      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v43);
                      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v44);
                      goto LABEL_69;
                    }
                    v32 = 1310LL;
                  }
                  else
                  {
                    v32 = 1308LL;
                  }
                }
                else
                {
                  v32 = 1306LL;
                }
              }
              else
              {
                v32 = 1301LL;
              }
            }
            else
            {
              v32 = 1299LL;
            }
          }
          else
          {
            v32 = 1297LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v31);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v49);
          goto LABEL_35;
        }
        v28 = 1292LL;
      }
      else
      {
        v28 = 1288LL;
      }
    }
    else
    {
      v28 = 1280LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
LABEL_35:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v48);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B3,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
