/*
 * XREFs of ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180161E58
 * Callers:
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x180151FC4 (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180162BC4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18015FCC0 (--4-$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z @ 0x180161868 (-CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Image@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x1801618AC (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Image@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_.c)
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x1801618EC (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x180162B18 (-SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z @ 0x1805A5438 (-SetValue@ID2D1Properties@@QEAAJIPEBEI@Z.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall HDRToneMap(__int64 a1, __int64 *a2, float *a3, __int64 a4, float a5, _QWORD *a6)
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
  unsigned int v35; // edx
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  unsigned int v40; // edx
  int v41; // r9d
  __int64 v42; // rdx
  D2D_SIZE_U v43; // rbx
  void (__fastcall *v44)(D2D_SIZE_U, struct ID2D1Image **); // rdi
  struct ID2D1Image *v45; // rcx
  enum D2D1_INTERPOLATION_MODE v46; // r8d
  enum D2D1_COMPOSITE_MODE v47; // r9d
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rax
  GUID *v51; // r9
  int v52; // eax
  __int64 v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  _QWORD *v56; // rax
  unsigned __int8 v57[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v58; // [rsp+50h] [rbp-B8h]
  D2D1_BITMAP_PROPERTIES1 v59; // [rsp+58h] [rbp-B0h] BYREF
  void *v60; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v61[6]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h]
  int v63; // [rsp+A0h] [rbp-68h] BYREF
  void *Src; // [rsp+A8h] [rbp-60h]
  int v65[2]; // [rsp+B0h] [rbp-58h] BYREF
  ID2D1Properties *v66; // [rsp+B8h] [rbp-50h] BYREF
  int v67[2]; // [rsp+C0h] [rbp-48h] BYREF
  struct ID2D1Bitmap1 *v68; // [rsp+C8h] [rbp-40h] BYREF
  struct ID2D1Bitmap1 *v69; // [rsp+D0h] [rbp-38h] BYREF
  struct ID2D1Bitmap1 *v70; // [rsp+D8h] [rbp-30h] BYREF
  struct ID2D1Image *v71; // [rsp+E0h] [rbp-28h] BYREF
  ID2D1DeviceContext *v72; // [rsp+E8h] [rbp-20h] BYREF
  D2D_SIZE_U v73; // [rsp+F0h] [rbp-18h] BYREF
  ID2D1Properties *v74; // [rsp+F8h] [rbp-10h] BYREF
  struct D2D_SIZE_U v75; // [rsp+100h] [rbp-8h] BYREF
  _QWORD *v76; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int8 v77[4]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v78; // [rsp+118h] [rbp+10h] BYREF
  int v79; // [rsp+120h] [rbp+18h] BYREF
  unsigned int Size; // [rsp+124h] [rbp+1Ch] BYREF
  double Size_4; // [rsp+128h] [rbp+20h] BYREF
  double v82; // [rsp+130h] [rbp+28h] BYREF
  __int64 v83; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v84[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v85[2]; // [rsp+150h] [rbp+48h] BYREF
  GUID rguid1; // [rsp+160h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v58 = a2;
  *a6 = 0LL;
  if ( *a3 < 0.0 || *a3 > 10000.0 )
    return 2147942487LL;
  *(float *)v77 = *a3;
  v9 = a5;
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)a4 + 32LL))(a4, &rguid1);
  if ( v10 < 0 )
  {
    v11 = 148LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !IsEqualGUID(&rguid1, &GUID_WICPixelFormat64bppRGBAHalf) )
    return 2147942487LL;
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v10 = (*(__int64 (__fastcall **)(__int64, struct D2D_SIZE_U *, UINT32 *))(*(_QWORD *)a4 + 24LL))(
          a4,
          &v75,
          &v75.height);
  if ( v10 < 0 )
  {
    v11 = 158LL;
    goto LABEL_5;
  }
  if ( v75.width > v13 || v75.height > v13 )
    return 2147942487LL;
  v10 = (*(__int64 (__fastcall **)(__int64, double *, double *))(*(_QWORD *)a4 + 40LL))(a4, &Size_4, &v82);
  if ( v10 < 0 )
  {
    v11 = 166LL;
    goto LABEL_5;
  }
  v72 = 0LL;
  v14 = *(__int64 **)(*(_QWORD *)a1 + 16LL);
  v15 = *v14;
  v72 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1DeviceContext **))(v15 + 32))(v14, 0LL, &v72);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
LABEL_93:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v72);
    return (unsigned int)v10;
  }
  *(_QWORD *)v65 = 0LL;
  v17 = *(_QWORD *)v72;
  *(_QWORD *)v65 = 0LL;
  v18 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD))(v17 + 472))(v72, 2LL, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v18);
LABEL_92:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
    goto LABEL_93;
  }
  v61[0] = 10;
  v61[1] = 3;
  *(float *)&v61[2] = Size_4;
  *(float *)&v61[3] = v82;
  v61[4] = 0;
  v62 = *(_QWORD *)v65;
  v68 = 0LL;
  HDRMaxLuminance = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _DWORD *, struct ID2D1Bitmap1 **))(*(_QWORD *)v72 + 464LL))(
                      v72,
                      a4,
                      v61,
                      &v68);
  v10 = HDRMaxLuminance;
  if ( HDRMaxLuminance < 0 )
  {
    v20 = 182LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)HDRMaxLuminance);
LABEL_91:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
    goto LABEL_92;
  }
  if ( *(float *)v77 == 0.0 )
  {
    HDRMaxLuminance = GetHDRMaxLuminance(v72, v68, (float *)v77);
    v10 = HDRMaxLuminance;
    if ( HDRMaxLuminance < 0 )
    {
      v20 = 188LL;
      goto LABEL_20;
    }
  }
  *(_QWORD *)v67 = 0LL;
  if ( a5 < 200.0 )
  {
    v26 = *(_QWORD *)v72;
    *(_QWORD *)v67 = 0LL;
    v27 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int *))(v26 + 472))(
            v72,
            1LL,
            0LL,
            0LL,
            v67);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (int)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v27);
LABEL_90:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v67);
      goto LABEL_91;
    }
  }
  else
  {
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=((__int64 *)v67, (__int64 *)v65);
  }
  v59.pixelFormat.format = a5 >= 200.0 ? DXGI_FORMAT_R16G16B16A16_FLOAT : DXGI_FORMAT_B8G8R8A8_UNORM;
  v59.pixelFormat.alphaMode = D2D1_ALPHA_MODE_IGNORE;
  v59.dpiX = Size_4;
  v59.dpiY = v82;
  v59.bitmapOptions = D2D1_BITMAP_OPTIONS_TARGET;
  v59.colorContext = *(ID2D1ColorContext **)v67;
  v69 = 0LL;
  v73 = v75;
  v23 = ID2D1DeviceContext::CreateBitmap(v72, v75, v21, v22, &v59, &v69);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v23);
LABEL_89:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
    goto LABEL_90;
  }
  v59.bitmapOptions = D2D1_BITMAP_OPTIONS_CPU_READ|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
  v70 = 0LL;
  v73 = v75;
  v28 = ID2D1DeviceContext::CreateBitmap(v72, v75, v24, v25, &v59, &v70);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v28);
LABEL_88:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v70);
    goto LABEL_89;
  }
  v66 = 0LL;
  v29 = *(_QWORD *)v72;
  v66 = 0LL;
  v30 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v29 + 504))(
          v72,
          &CLSID_D2D1HdrToneMap,
          &v66);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 227LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v30);
LABEL_87:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
    goto LABEL_88;
  }
  (*(void (__fastcall **)(ID2D1Properties *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v66 + 112LL))(
    v66,
    0LL,
    v68,
    1LL);
  v30 = ID2D1Properties::SetValue(v66, 0, v77, 4u);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 230LL;
    goto LABEL_34;
  }
  if ( a5 < 200.0 )
    v9 = FLOAT_200_0;
  *(float *)v57 = v9;
  v30 = ID2D1Properties::SetValue(v66, 1u, v57, 4u);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 231LL;
    goto LABEL_34;
  }
  *(_DWORD *)v57 = a5 >= 200.0;
  v30 = ID2D1Properties::SetValue(v66, 2u, v57, 4u);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 232LL;
    goto LABEL_34;
  }
  v71 = 0LL;
  if ( a5 < 200.0 )
  {
    v74 = 0LL;
    v33 = *(_QWORD *)v72;
    v74 = 0LL;
    v34 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v33 + 504))(
            v72,
            &CLSID_D2D1WhiteLevelAdjustment,
            &v74);
    v10 = v34;
    if ( v34 >= 0 )
    {
      ID2D1Effect::SetInputEffect(v74, v35, v66, v36);
      v34 = ID2D1Properties::SetValue(v74, 0, &byte_1807432D4, 4u);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v34 = ID2D1Properties::SetValue(v74, 1u, &byte_1807432D8, 4u);
        v10 = v34;
        if ( v34 >= 0 )
        {
          v73 = 0LL;
          v38 = *(_QWORD *)v72;
          v73 = 0LL;
          v39 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, D2D_SIZE_U *))(v38 + 504))(
                  v72,
                  &CLSID_D2D1ColorManagement,
                  &v73);
          v10 = v39;
          if ( v39 >= 0 )
          {
            ID2D1Effect::SetInputEffect(*(ID2D1Effect **)&v73, v40, v74, v41);
            *(_QWORD *)v57 = *(_QWORD *)v65;
            v39 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v73, 0, v57, 8u);
            v10 = v39;
            if ( v39 >= 0 )
            {
              *(_QWORD *)v57 = *(_QWORD *)v67;
              v39 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v73, 2u, v57, 8u);
              v10 = v39;
              if ( v39 >= 0 )
              {
                *(_DWORD *)v57 = 2;
                v39 = ID2D1Properties::SetValue(*(ID2D1Properties **)&v73, 5u, v57, 4u);
                v10 = v39;
                if ( v39 >= 0 )
                {
                  v43 = v73;
                  v44 = *(void (__fastcall **)(D2D_SIZE_U, struct ID2D1Image **))(**(_QWORD **)&v73 + 144LL);
                  v45 = v71;
                  v71 = 0LL;
                  if ( v45 )
                    (*(void (__fastcall **)(struct ID2D1Image *))(*(_QWORD *)v45 + 16LL))(v45);
                  ((void (__fastcall *)(_QWORD, _QWORD))v44)(v43, &v71);
                  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v73);
                  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
                  goto LABEL_65;
                }
                v42 = 256LL;
              }
              else
              {
                v42 = 255LL;
              }
            }
            else
            {
              v42 = 254LL;
            }
          }
          else
          {
            v42 = 251LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (int)"shell\\shell32\\unicpp\\transcode.cpp",
            (const char *)(unsigned int)v39);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v73);
LABEL_48:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
LABEL_86:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v71);
          goto LABEL_87;
        }
        v37 = 248LL;
      }
      else
      {
        v37 = 247LL;
      }
    }
    else
    {
      v37 = 243LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_48;
  }
  v32 = *(_QWORD *)v66;
  v71 = 0LL;
  (*(void (__fastcall **)(ID2D1Properties *, struct ID2D1Image **))(v32 + 144))(v66, &v71);
LABEL_65:
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Bitmap1 *))(*(_QWORD *)v72 + 592LL))(v72, v69);
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v72 + 384LL))(v72);
  ID2D1DeviceContext::DrawImage(v72, v71, v46, v47);
  v48 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)v72 + 392LL))(v72, 0LL, 0LL);
  v10 = v48;
  if ( v48 < 0 )
  {
    v49 = 265LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v49,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v48);
    goto LABEL_86;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v72 + 592LL))(v72, 0LL);
  v83 = 0LL;
  v84[0] = 0LL;
  v84[1] = v75;
  v48 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64 *, struct ID2D1Bitmap1 *, _QWORD *))(*(_QWORD *)v70 + 64LL))(
          v70,
          &v83,
          v69,
          v84);
  v10 = v48;
  if ( v48 < 0 )
  {
    v49 = 274LL;
    goto LABEL_67;
  }
  v48 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64, int *))(*(_QWORD *)v70 + 112LL))(v70, 1LL, &v63);
  v10 = v48;
  if ( v48 < 0 )
  {
    v49 = 277LL;
    goto LABEL_67;
  }
  v50 = *v58;
  v76 = 0LL;
  v51 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( a5 < 200.0 )
    v51 = &GUID_WICPixelFormat32bppBGR;
  v52 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, int, _QWORD **))(v50 + 136))(
          v58,
          v75.width,
          v75.height,
          v51,
          1,
          &v76);
  v10 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v52);
LABEL_85:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v76);
    goto LABEL_86;
  }
  v85[0] = 0LL;
  v85[1] = v75;
  v78 = 0LL;
  v53 = *v76;
  v78 = 0LL;
  v54 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, __int64, __int64 *))(v53 + 64))(v76, v85, 2LL, &v78);
  v10 = v54;
  if ( v54 < 0 )
  {
    v55 = 289LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v55,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v54);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v78);
    goto LABEL_85;
  }
  v54 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v78 + 32LL))(v78, &v79);
  v10 = v54;
  if ( v54 < 0 )
  {
    v55 = 292LL;
    goto LABEL_84;
  }
  if ( v79 != v63 )
  {
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v78);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v76);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v71);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v70);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v67);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
    v10 = -2147024809;
    goto LABEL_93;
  }
  v54 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v78 + 40LL))(v78, &Size, &v60);
  v10 = v54;
  if ( v54 < 0 )
  {
    v55 = 300LL;
    goto LABEL_84;
  }
  memcpy_0(v60, Src, Size);
  if ( *a3 == 0.0 )
    *a3 = *(float *)v77;
  v56 = v76;
  v76 = 0LL;
  *a6 = v56;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v78);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v76);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v71);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v66);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v70);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v69);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v67);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v68);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v65);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v72);
  return 0LL;
}
