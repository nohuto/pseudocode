/*
 * XREFs of ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x180161DDC
 * Callers:
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180162348 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     powf @ 0x1800F0560 (powf.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x180152714 (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_IN.c)
 *     ??$make_unique@$$BY0A@M$0A@@std@@YA?AV?$unique_ptr@$$BY0A@MU?$default_delete@$$BY0A@M@std@@@0@_K@Z @ 0x180161CE8 (--$make_unique@$$BY0A@M$0A@@std@@YA-AV-$unique_ptr@$$BY0A@MU-$default_delete@$$BY0A@M@std@@@0@_K.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180161D38 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x180163008 (-SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z @ 0x1805A4B58 (-SetValue@ID2D1Properties@@QEAAJIPEBEI@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetHDRMaxLuminance(struct ID2D1DeviceContext *this, struct ID2D1Bitmap1 *a2, float *a3)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // edx
  int v19; // r9d
  __int64 v20; // rdx
  const struct D2D_RECT_F *v21; // r9
  __int64 v22; // rbx
  int v23; // eax
  int v24; // edi
  float v25; // xmm6_4
  float v26; // xmm8_4
  int v27; // edi
  float *v28; // rbx
  float v29; // xmm9_4
  enum D2D1_INTERPOLATION_MODE v30; // [rsp+28h] [rbp-99h]
  ID2D1Properties *v31; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int8 v32[8]; // [rsp+40h] [rbp-81h] BYREF
  ID2D1Properties *v33; // [rsp+48h] [rbp-79h] BYREF
  ID2D1Properties *v34; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int8 v35[4]; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int8 v36[12]; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned __int8 v37[16]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v38; // [rsp+78h] [rbp-49h]
  __int128 v39; // [rsp+88h] [rbp-39h]
  __int128 v40; // [rsp+98h] [rbp-29h]
  __int128 v41; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  *a3 = 0.0;
  if ( *(_DWORD *)(*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, unsigned __int8 *))(*(_QWORD *)a2 + 48LL))(a2, v32) != 10 )
    return 2147942487LL;
  v7 = *(_QWORD *)this;
  v34 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v7 + 504))(
         this,
         &CLSID_D2D1ColorMatrix,
         &v34);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 38LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v8);
LABEL_38:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v34);
    return v9;
  }
  (*(void (__fastcall **)(ID2D1Properties *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v34 + 112LL))(
    v34,
    0LL,
    a2,
    1LL);
  *(_OWORD *)v37 = _xmm;
  v38 = _xmm;
  v39 = _xmm;
  v40 = _xmm;
  v41 = 0LL;
  v8 = ID2D1Properties::SetValue(v34, 0, v37, 0x50u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 53LL;
    goto LABEL_7;
  }
  *(float *)v35 = FLOAT_0_1;
  v11 = *(_QWORD *)this;
  v31 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v11 + 504))(
          this,
          &CLSID_D2D1GammaTransfer,
          &v31);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 58LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    goto LABEL_38;
  }
  ID2D1Effect::SetInputEffect(v31, v13, v34, v14);
  v12 = ID2D1Properties::SetValue(v31, 1u, v35, 4u);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 62LL;
    goto LABEL_10;
  }
  *(_DWORD *)v32 = 1;
  v12 = ID2D1Properties::SetValue(v31, 7u, v32, 4u);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 63LL;
    goto LABEL_10;
  }
  *(_DWORD *)v32 = 1;
  v12 = ID2D1Properties::SetValue(v31, 0xBu, v32, 4u);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 64LL;
    goto LABEL_10;
  }
  *(_DWORD *)v32 = 1;
  v12 = ID2D1Properties::SetValue(v31, 0xFu, v32, 4u);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 65LL;
    goto LABEL_10;
  }
  v16 = *(_QWORD *)this;
  v33 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v16 + 504))(
          this,
          &CLSID_D2D1Histogram,
          &v33);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 68LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v17);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
    goto LABEL_11;
  }
  ID2D1Effect::SetInputEffect(v33, v18, v31, v19);
  *(_DWORD *)v36 = 256;
  v17 = ID2D1Properties::SetValue(v33, 0, v36, 4u);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 74LL;
    goto LABEL_22;
  }
  *(_DWORD *)v32 = 0;
  v17 = ID2D1Properties::SetValue(v33, 1u, v32, 4u);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 75LL;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)this + 384LL))(this);
  ID2D1DeviceContext::DrawImage(this, v33, 0LL, v21, v30, D2D1_COMPOSITE_MODE_SOURCE_OVER);
  v17 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)this + 392LL))(
          this,
          0LL,
          0LL);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 79LL;
    goto LABEL_22;
  }
  std::make_unique<float [0],0>(v32);
  v22 = *(_QWORD *)v32;
  if ( *(_QWORD *)v32 )
  {
    v23 = (*(__int64 (__fastcall **)(ID2D1Properties *, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v33 + 88LL))(
            v33,
            2LL,
            0LL,
            *(_QWORD *)v32,
            1024);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v32);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
      v9 = v24;
      goto LABEL_38;
    }
    v25 = 0.0;
    v26 = 0.0;
    v27 = 255;
    v28 = (float *)(v22 + 1020);
    do
    {
      v29 = *v28;
      if ( *v28 > 0.0 )
      {
        v25 = v25 + (float)((float)(powf((float)v27 / 255.0, 10.0) * 10000.0) * v29);
        v26 = v26 + v29;
        if ( v26 >= 0.00050000002 )
          break;
      }
      --v28;
      --v27;
    }
    while ( v27 >= 0 );
    if ( v26 > 0.0 )
    {
      *a3 = v25 / v26;
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v32);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
      v9 = 0;
      goto LABEL_38;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v32);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v34);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v32);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v34);
    return 2147942414LL;
  }
}
