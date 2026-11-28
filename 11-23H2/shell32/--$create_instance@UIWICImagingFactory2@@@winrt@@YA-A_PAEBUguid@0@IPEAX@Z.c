/*
 * XREFs of ??$create_instance@UIWICImagingFactory2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z @ 0x1800C29C4
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18007B730 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     ??$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z @ 0x1800C2A24 (--$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@Y.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall winrt::create_instance<IWICImagingFactory2>(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = 1;
  ___capture_UIWICImagingFactory2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    a1,
    a2,
    a2,
    &v4,
    &v5);
  return a1;
}
