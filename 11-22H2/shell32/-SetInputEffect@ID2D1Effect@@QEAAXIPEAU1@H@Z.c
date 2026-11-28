/*
 * XREFs of ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x180162B18
 * Callers:
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x1801618EC (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180161E58 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ID2D1Effect::SetInputEffect(ID2D1Effect *this, __int64 a2, struct ID2D1Effect *a3)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, __int64 *))(*(_QWORD *)a3 + 144LL))(a3, &v5);
    v4 = v5;
  }
  (*(void (__fastcall **)(ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)this + 112LL))(this, 0LL, v4, 1LL);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
