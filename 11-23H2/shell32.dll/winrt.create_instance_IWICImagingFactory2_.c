/*
 * XREFs of ??$create_instance@UIWICImagingFactory2@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 * Callees:
 *     ??$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     __security_check_cookie
 */

LPVOID *__fastcall winrt::create_instance<IWICImagingFactory2>(LPVOID *a1, const IID *a2)
{
  IUnknown *v4; // [rsp+40h] [rbp-28h] BYREF
  DWORD v5; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = 1;
  ___capture_UIWICImagingFactory2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    a1,
    (__int64)a2,
    a2,
    &v4,
    &v5);
  return a1;
}
