/*
 * XREFs of ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z @ 0x180160A2C
 * Callers:
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18016015C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161130 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Composition::_AdapterLuidFromHMonitor(Composition *this, HMONITOR a2, struct _LUID *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  __int64 v11; // rcx
  unsigned int i; // esi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _QWORD, __int64 *); // r15
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v19[88]; // [rsp+30h] [rbp-D0h] BYREF
  HMONITOR v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[296]; // [rsp+A0h] [rbp-60h] BYREF
  struct _LUID v24; // [rsp+1C8h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v18[0] = 0LL;
  v5 = Composition::_EnsureDXGIFactory(this, v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v21 = 0LL;
    v8 = 0;
    v9 = v18[0];
LABEL_4:
    v10 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 96LL);
    v21 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v10(v9, v8, &v21) < 0 )
    {
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v21);
      v6 = -2005270526;
    }
    else
    {
      v11 = 0LL;
      v22 = 0LL;
      for ( i = 0; ; ++i )
      {
        v13 = v21;
        v14 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 56LL);
        v22 = 0LL;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v14(v13, i, &v22) < 0 )
        {
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v22);
          ++v8;
          v7 = v21;
          goto LABEL_4;
        }
        v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 56LL))(v22, v19);
        v6 = v15;
        if ( v15 < 0 )
        {
          v16 = 298LL;
          goto LABEL_19;
        }
        if ( v20 == a2 )
          break;
        v11 = v22;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 80LL))(v21, v23);
      v6 = v15;
      if ( v15 >= 0 )
      {
        *a3 = v24;
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v22);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v21);
        v6 = 0;
        goto LABEL_21;
      }
      v16 = 302LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
        (const char *)(unsigned int)v15);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v22);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_21:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(v18);
  return v6;
}
