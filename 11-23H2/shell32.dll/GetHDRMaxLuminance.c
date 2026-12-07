/*
 * XREFs of ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 * Callers:
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z
 * Callees:
 *     ??$make_unique@$$BY0A@M$0A@@std@@YA?AV?$unique_ptr@$$BY0A@MU?$default_delete@$$BY0A@M@std@@@0@_K@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     powf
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
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  const struct D2D_RECT_F *v19; // r9
  __int64 v20; // rbx
  int v21; // eax
  int v22; // edi
  float v23; // xmm6_4
  float v24; // xmm8_4
  int v25; // edi
  float *v26; // rbx
  float v27; // xmm9_4
  enum D2D1_INTERPOLATION_MODE v28; // [rsp+28h] [rbp-99h]
  ID2D1Properties *v29; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int8 v30[8]; // [rsp+40h] [rbp-81h] BYREF
  ID2D1Properties *v31; // [rsp+48h] [rbp-79h] BYREF
  ID2D1Properties *v32; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int8 v33[4]; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int8 v34[12]; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned __int8 v35[16]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v36; // [rsp+78h] [rbp-49h]
  __int128 v37; // [rsp+88h] [rbp-39h]
  __int128 v38; // [rsp+98h] [rbp-29h]
  __int128 v39; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  *a3 = 0.0;
  if ( *(_DWORD *)(*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, unsigned __int8 *))(*(_QWORD *)a2 + 48LL))(a2, v30) != 10 )
  {
    return 2147942487LL;
  }
  v7 = *(_QWORD *)this;
  v32 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v7 + 504))(
         this,
         &CLSID_D2D1ColorMatrix,
         &v32);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 38LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v8);
LABEL_38:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v32);
    return v9;
  }
  (*(void (__fastcall **)(ID2D1Properties *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v32 + 112LL))(
    v32,
    0LL,
    a2,
    1LL);
  *(_OWORD *)v35 = _xmm;
  v36 = _xmm;
  v37 = _xmm;
  v38 = _xmm;
  v39 = 0LL;
  v8 = ID2D1Properties::SetValue(v32, 0LL, v35, 80);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 53LL;
    goto LABEL_7;
  }
  *(float *)v33 = FLOAT_0_1;
  v11 = *(_QWORD *)this;
  v29 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v11 + 504))(
          this,
          &CLSID_D2D1GammaTransfer,
          &v29);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 58LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v29);
    goto LABEL_38;
  }
  ID2D1Effect::SetInputEffect(v29, v13, v32);
  v12 = ID2D1Properties::SetValue(v29, 1LL, v33, 4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 62LL;
    goto LABEL_10;
  }
  *(_DWORD *)v30 = 1;
  v12 = ID2D1Properties::SetValue(v29, 7LL, v30, 4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 63LL;
    goto LABEL_10;
  }
  *(_DWORD *)v30 = 1;
  v12 = ID2D1Properties::SetValue(v29, 11LL, v30, 4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 64LL;
    goto LABEL_10;
  }
  *(_DWORD *)v30 = 1;
  v12 = ID2D1Properties::SetValue(v29, 15LL, v30, 4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 65LL;
    goto LABEL_10;
  }
  v15 = *(_QWORD *)this;
  v31 = 0LL;
  v16 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Properties **))(v15 + 504))(
          this,
          &CLSID_D2D1Histogram,
          &v31);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 68LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    goto LABEL_11;
  }
  ID2D1Effect::SetInputEffect(v31, v17, v29);
  *(_DWORD *)v34 = 256;
  v16 = ID2D1Properties::SetValue(v31, 0LL, v34, 4);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 74LL;
    goto LABEL_22;
  }
  *(_DWORD *)v30 = 0;
  v16 = ID2D1Properties::SetValue(v31, 1LL, v30, 4);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 75LL;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)this + 384LL))(this);
  ID2D1DeviceContext::DrawImage(this, v31, 0LL, v19, v28, D2D1_COMPOSITE_MODE_SOURCE_OVER);
  v16 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)this + 392LL))(
          this,
          0LL,
          0LL);
  v9 = v16;
  if ( v16 < 0 )
  {
    v18 = 79LL;
    goto LABEL_22;
  }
  std::make_unique<float [0],0>(v30);
  v20 = *(_QWORD *)v30;
  if ( *(_QWORD *)v30 )
  {
    v21 = (*(__int64 (__fastcall **)(ID2D1Properties *, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v31 + 88LL))(
            v31,
            2LL,
            0LL,
            *(_QWORD *)v30,
            1024);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v30);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v29);
      v9 = v22;
      goto LABEL_38;
    }
    v23 = 0.0;
    v24 = 0.0;
    v25 = 255;
    v26 = (float *)(v20 + 1020);
    do
    {
      v27 = *v26;
      if ( *v26 > 0.0 )
      {
        v23 = v23 + (float)((float)(powf((float)v25 / 255.0, 10.0) * 10000.0) * v27);
        v24 = v24 + v27;
        if ( v24 >= 0.00050000002 )
        {
          break;
        }
      }
      --v26;
      --v25;
    }
    while ( v25 >= 0 );
    if ( v24 > 0.0 )
    {
      *a3 = v23 / v24;
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v30);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v29);
      v9 = 0;
      goto LABEL_38;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v30);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v29);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v32);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)v30);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v31);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v29);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v32);
    return 2147942414LL;
  }
}
