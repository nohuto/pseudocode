/*
 * XREFs of ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z
 * Callers:
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Image@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall HDRToneMap(__int64 a1, __int64 *a2, float *a3, IWICBitmapSource *a4, float a5, _QWORD *a6)
{
  float v9; // xmm6_4
  int v10; // ebx
  __int64 v11; // rdx
  UINT32 v13; // r14d
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int HDRMaxLuminance; // eax
  __int64 v20; // rdx
  const void *v21; // r8
  __int64 v22; // r9
  int v23; // eax
  const void *v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  D2D_SIZE_U v41; // rbx
  void (__fastcall *v42)(D2D_SIZE_U, struct ID2D1Image **); // rdi
  struct ID2D1Image *v43; // rcx
  enum D2D1_INTERPOLATION_MODE v44; // r8d
  enum D2D1_COMPOSITE_MODE v45; // r9d
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  GUID *v49; // r9
  int v50; // eax
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rdx
  _QWORD *v54; // rax
  unsigned __int8 v55[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v56; // [rsp+50h] [rbp-B8h]
  D2D1_BITMAP_PROPERTIES1 v57; // [rsp+58h] [rbp-B0h] BYREF
  void *v58; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v59[6]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h]
  int v61; // [rsp+A0h] [rbp-68h] BYREF
  void *Src; // [rsp+A8h] [rbp-60h]
  int v63[2]; // [rsp+B0h] [rbp-58h] BYREF
  ID2D1Properties *v64; // [rsp+B8h] [rbp-50h] BYREF
  int v65[2]; // [rsp+C0h] [rbp-48h] BYREF
  struct ID2D1Bitmap1 *v66; // [rsp+C8h] [rbp-40h] BYREF
  struct ID2D1Bitmap1 *v67; // [rsp+D0h] [rbp-38h] BYREF
  struct ID2D1Bitmap1 *v68; // [rsp+D8h] [rbp-30h] BYREF
  struct ID2D1Image *v69; // [rsp+E0h] [rbp-28h] BYREF
  ID2D1DeviceContext *v70; // [rsp+E8h] [rbp-20h] BYREF
  D2D_SIZE_U v71; // [rsp+F0h] [rbp-18h] BYREF
  ID2D1Properties *v72; // [rsp+F8h] [rbp-10h] BYREF
  struct D2D_SIZE_U v73; // [rsp+100h] [rbp-8h] BYREF
  _QWORD *v74; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int8 v75[4]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h] BYREF
  int v77; // [rsp+120h] [rbp+18h] BYREF
  unsigned int Size; // [rsp+124h] [rbp+1Ch] BYREF
  double Size_4; // [rsp+128h] [rbp+20h] BYREF
  double v80; // [rsp+130h] [rbp+28h] BYREF
  __int64 v81; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v82[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v83[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v84[2]; // [rsp+160h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v56 = a2;
  *a6 = 0LL;
  if ( *a3 < 0.0 || *a3 > 10000.0 )
  {
    return 2147942487LL;
  }
  *(float *)v75 = *a3;
  v9 = a5;
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, _QWORD *))a4->lpVtbl->GetPixelFormat)(a4, v84);
  if ( v10 < 0 )
  {
    v11 = 148LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !IsEqualGUID(v84, &GUID_WICPixelFormat64bppRGBAHalf) )
  {
    return 2147942487LL;
  }
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, struct D2D_SIZE_U *, UINT32 *))a4->lpVtbl->GetSize)(
          a4,
          &v73,
          &v73.height);
  if ( v10 < 0 )
  {
    v11 = 158LL;
    goto LABEL_5;
  }
  if ( v73.width > v13 || v73.height > v13 )
  {
    return 2147942487LL;
  }
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, double *, double *))a4->lpVtbl->GetResolution)(a4, &Size_4, &v80);
  if ( v10 < 0 )
  {
    v11 = 166LL;
    goto LABEL_5;
  }
  v70 = 0LL;
  v14 = *(__int64 **)(*(_QWORD *)a1 + 16LL);
  v15 = *v14;
  v70 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1DeviceContext **))(v15 + 32))(v14, 0LL, &v70);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      169LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
LABEL_93:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v70);
    return (unsigned int)v10;
  }
  *(_QWORD *)v63 = 0LL;
  v17 = *(_QWORD *)v70;
  *(_QWORD *)v63 = 0LL;
  v18 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD))(v17 + 472))(v70, 2LL, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v18);
LABEL_92:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v63);
    goto LABEL_93;
  }
  v59[0] = 10;
  v59[1] = 3;
  *(float *)&v59[2] = Size_4;
  *(float *)&v59[3] = v80;
  v59[4] = 0;
  v60 = *(_QWORD *)v63;
  v66 = 0LL;
  HDRMaxLuminance = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, IWICBitmapSource *, _DWORD *, struct ID2D1Bitmap1 **))(*(_QWORD *)v70 + 464LL))(
                      v70,
                      a4,
                      v59,
                      &v66);
  v10 = HDRMaxLuminance;
  if ( HDRMaxLuminance < 0 )
  {
    v20 = 182LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)HDRMaxLuminance);
LABEL_91:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
    goto LABEL_92;
  }
  if ( *(float *)v75 == 0.0 )
  {
    HDRMaxLuminance = GetHDRMaxLuminance(v70, v66, (float *)v75);
    v10 = HDRMaxLuminance;
    if ( HDRMaxLuminance < 0 )
    {
      v20 = 188LL;
      goto LABEL_20;
    }
  }
  *(_QWORD *)v65 = 0LL;
  if ( a5 < 200.0 )
  {
    v26 = *(_QWORD *)v70;
    *(_QWORD *)v65 = 0LL;
    v27 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int *))(v26 + 472))(
            v70,
            1LL,
            0LL,
            0LL,
            v65);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        198LL,
        (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v27);
LABEL_90:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
      goto LABEL_91;
    }
  }
  else
  {
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=((__int64 *)v65, (__int64 *)v63);
  }
  v57.pixelFormat.format = a5 >= 200.0 ? DXGI_FORMAT_R16G16B16A16_FLOAT : DXGI_FORMAT_B8G8R8A8_UNORM;
  v57.pixelFormat.alphaMode = D2D1_ALPHA_MODE_IGNORE;
  v57.dpiX = Size_4;
  v57.dpiY = v80;
  v57.bitmapOptions = D2D1_BITMAP_OPTIONS_TARGET;
  v57.colorContext = *(ID2D1ColorContext **)v65;
  v67 = 0LL;
  v71 = v73;
  v23 = ID2D1DeviceContext::CreateBitmap(v70, v73, v21, v22, &v57, &v67);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      214LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v23);
LABEL_89:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v67);
    goto LABEL_90;
  }
  v57.bitmapOptions = D2D1_BITMAP_OPTIONS_CPU_READ|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
  v68 = 0LL;
  v71 = v73;
  v28 = ID2D1DeviceContext::CreateBitmap(v70, v73, v24, v25, &v57, &v68);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      224LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v28);
LABEL_88:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
    goto LABEL_89;
  }
  v64 = 0LL;
  v29 = *(_QWORD *)v70;
  v64 = 0LL;
  v30 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v29 + 504))(
          v70,
          &CLSID_D2D1HdrToneMap,
          &v64);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 227LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v30);
LABEL_87:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v64);
    goto LABEL_88;
  }
  (*(void (__fastcall **)(ID2D1Properties *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v64 + 112LL))(
    v64,
    0LL,
    v66,
    1LL);
  v30 = ID2D1Properties::SetValue(v64, 0LL, v75, 4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 230LL;
    goto LABEL_34;
  }
  if ( a5 < 200.0 )
  {
    v9 = FLOAT_200_0;
  }
  *(float *)v55 = v9;
  v30 = ID2D1Properties::SetValue(v64, 1LL, v55, 4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 231LL;
    goto LABEL_34;
  }
  *(_DWORD *)v55 = a5 >= 200.0;
  v30 = ID2D1Properties::SetValue(v64, 2LL, v55, 4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 232LL;
    goto LABEL_34;
  }
  v69 = 0LL;
  if ( a5 < 200.0 )
  {
    v72 = 0LL;
    v33 = *(_QWORD *)v70;
    v72 = 0LL;
    v34 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v33 + 504))(
            v70,
            &CLSID_D2D1WhiteLevelAdjustment,
            &v72);
    v10 = v34;
    if ( v34 >= 0 )
    {
      ID2D1Effect::SetInputEffect(v72, v35, v64);
      v34 = ID2D1Properties::SetValue(v72, 0LL, &byte_180743808, 4);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v34 = ID2D1Properties::SetValue(v72, 1LL, &byte_180743804, 4);
        v10 = v34;
        if ( v34 >= 0 )
        {
          v71 = 0LL;
          v37 = *(_QWORD *)v70;
          v71 = 0LL;
          v38 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, D2D_SIZE_U *))(v37 + 504))(
                  v70,
                  &CLSID_D2D1ColorManagement,
                  &v71);
          v10 = v38;
          if ( v38 >= 0 )
          {
            ID2D1Effect::SetInputEffect(*(ID2D1Effect **)&v71, v39, v72);
            *(_QWORD *)v55 = *(_QWORD *)v63;
            v38 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v71, 0LL, v55, 8);
            v10 = v38;
            if ( v38 >= 0 )
            {
              *(_QWORD *)v55 = *(_QWORD *)v65;
              v38 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v71, 2LL, v55, 8);
              v10 = v38;
              if ( v38 >= 0 )
              {
                *(_DWORD *)v55 = 2;
                v38 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v71, 5LL, v55, 4);
                v10 = v38;
                if ( v38 >= 0 )
                {
                  v41 = v71;
                  v42 = *(void (__fastcall **)(D2D_SIZE_U, struct ID2D1Image **))(**(_QWORD **)&v71 + 144LL);
                  v43 = v69;
                  v69 = 0LL;
                  if ( v43 )
                  {
                    (*(void (__fastcall **)(struct ID2D1Image *))(*(_QWORD *)v43 + 16LL))(v43);
                  }
                  ((void (__fastcall *)(_QWORD, _QWORD))v42)(v41, &v69);
                  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v71);
                  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v72);
                  goto LABEL_65;
                }
                v40 = 256LL;
              }
              else
              {
                v40 = 255LL;
              }
            }
            else
            {
              v40 = 254LL;
            }
          }
          else
          {
            v40 = 251LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v40,
            (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
            (const char *)(unsigned int)v38);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v71);
LABEL_48:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v72);
LABEL_86:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
          goto LABEL_87;
        }
        v36 = 248LL;
      }
      else
      {
        v36 = 247LL;
      }
    }
    else
    {
      v36 = 243LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_48;
  }
  v32 = *(_QWORD *)v64;
  v69 = 0LL;
  (*(void (__fastcall **)(ID2D1Properties *, struct ID2D1Image **))(v32 + 144))(v64, &v69);
LABEL_65:
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Bitmap1 *))(*(_QWORD *)v70 + 592LL))(v70, v67);
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v70 + 384LL))(v70);
  ID2D1DeviceContext::DrawImage(v70, v69, v44, v45);
  v46 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)v70 + 392LL))(v70, 0LL, 0LL);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 265LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v47,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_86;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v70 + 592LL))(v70, 0LL);
  v81 = 0LL;
  v82[0] = 0LL;
  v82[1] = v73;
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64 *, struct ID2D1Bitmap1 *, _QWORD *))(*(_QWORD *)v68 + 64LL))(
          v68,
          &v81,
          v67,
          v82);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 274LL;
    goto LABEL_67;
  }
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64, int *))(*(_QWORD *)v68 + 112LL))(v68, 1LL, &v61);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 277LL;
    goto LABEL_67;
  }
  v48 = *v56;
  v74 = 0LL;
  v49 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( a5 < 200.0 )
  {
    v49 = &GUID_WICPixelFormat32bppBGR;
  }
  v50 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, int, _QWORD **))(v48 + 136))(
          v56,
          v73.width,
          v73.height,
          v49,
          1,
          &v74);
  v10 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      285LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v50);
LABEL_85:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
    goto LABEL_86;
  }
  v83[0] = 0LL;
  v83[1] = v73;
  v76 = 0LL;
  v51 = *v74;
  v76 = 0LL;
  v52 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, __int64, __int64 *))(v51 + 64))(v74, v83, 2LL, &v76);
  v10 = v52;
  if ( v52 < 0 )
  {
    v53 = 289LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v53,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v52);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v76);
    goto LABEL_85;
  }
  v52 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v76 + 32LL))(v76, &v77);
  v10 = v52;
  if ( v52 < 0 )
  {
    v53 = 292LL;
    goto LABEL_84;
  }
  if ( v77 != v61 )
  {
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v76);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v64);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v67);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v63);
    v10 = -2147024809;
    goto LABEL_93;
  }
  v52 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v76 + 40LL))(v76, &Size, &v58);
  v10 = v52;
  if ( v52 < 0 )
  {
    v53 = 300LL;
    goto LABEL_84;
  }
  memcpy_0(v58, Src, Size);
  if ( *a3 == 0.0 )
  {
    *a3 = *(float *)v75;
  }
  v54 = v74;
  v74 = 0LL;
  *a6 = v54;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v76);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v64);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v67);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v63);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v70);
  return 0LL;
}
