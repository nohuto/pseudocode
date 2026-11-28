/*
 * XREFs of ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmap@@@winrt@@PEAUHBITMAP__@@@Z @ 0x1800D9F5C
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C (-PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??$capture@UIWICImagingFactory2@@P6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@P6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z @ 0x1800DA04C (--$capture@UIWICImagingFactory2@@P6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@Y.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall PaintBatch::ConvertGdiBitsToWicBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  _QWORD *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  int v16[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v14 = a2;
  v13 = 0;
  v12[0] = 830277352;
  v12[1] = 1128095524;
  v12[2] = -830867523;
  v12[3] = -1028925336;
  v15 = 0LL;
  v16[0] = 1;
  ___capture_UIWICImagingFactory2__P6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_P6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    &v11,
    a2,
    v12,
    &v15,
    v16);
  v6 = (__int64 *)(a1 + 64);
  if ( v6 == &v11 )
  {
    v8 = v11;
  }
  else
  {
    if ( *v6 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v6);
    v7 = v11;
    v8 = 0LL;
    v11 = 0LL;
    *v6 = v7;
  }
  if ( v8 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v11);
  *a2 = 0LL;
  v13 = 3;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)*v6 + 168LL))(*v6, a3, 0LL, 2LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v9,
      (int)a2);
  return a2;
}
