/*
 * XREFs of ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmap@@@6@@Z @ 0x1800DE9B8
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x18006B6D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800DECC4 (--$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionDrawingSurface@Composition@UI@Windows@3@AEBUSize@Foundation@73@AEBW4DirectXPixelFormat@DirectX@Graphics@73@AEBW4DirectXAlphaMode@DirectX@Graphics@73@@Z @ 0x1800DED4C (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall PaintBatch::ConvertWicBitmapToCompositionSurface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  float QualityDownscaleFactor; // xmm1_4
  int v11; // ecx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-69h]
  __int64 v17; // [rsp+48h] [rbp-41h] BYREF
  int v18; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v19; // [rsp+58h] [rbp-31h]
  __int64 v20; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+68h] [rbp-21h] BYREF
  float v22; // [rsp+70h] [rbp-19h] BYREF
  float v23; // [rsp+74h] [rbp-15h]
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  __int64 v25; // [rsp+80h] [rbp-9h] BYREF
  int v26[2]; // [rsp+88h] [rbp-1h] BYREF
  float v27[2]; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v28[2]; // [rsp+98h] [rbp+Fh] BYREF
  float v29[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v19 = a2;
  v21 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), &v21);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v16);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD))(*(_QWORD *)v21 + 64LL))(
         v21,
         *a3,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x243,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      0);
  v25 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8LL) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
         0LL,
         &v25);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x247,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v8,
      0);
  v20 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 40LL))(v25, v21, 0LL, &v20);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x24A,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v9,
      0);
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v20 + 32LL))(v20, v27);
  QualityDownscaleFactor = (float)(int)anonymous_namespace_::GetQualityDownscaleFactor();
  v22 = v27[0] / QualityDownscaleFactor;
  v23 = v27[1] / QualityDownscaleFactor;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v20 + 48LL))(v20, v28);
  v11 = *(_QWORD *)(a1 + 32) + 16;
  v18 = v28[1];
  LODWORD(v17) = v28[0];
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    v11,
    (_DWORD)a2,
    (unsigned int)&v22,
    (unsigned int)&v17,
    (__int64)&v18);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v17,
    *a2);
  v24 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v12 = v17;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
          v17,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v24);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x25C,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v13,
      (int)v26);
  v29[0] = (float)v26[0];
  v29[1] = (float)v26[1];
  v29[2] = (float)v26[0] + v22;
  v29[3] = (float)v26[1] + v23;
  (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v24 + 208LL))(v24, v20, v29);
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  if ( v14 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x25F,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v14,
      1);
  if ( v24 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v24);
  winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v17);
  if ( v20 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v20);
  if ( v25 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v25);
  if ( v21 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v21);
  return a2;
}
