/*
 * XREFs of ?IsXAMLView@CDUIViewFrame@@UEAAHXZ @ 0x180121880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::IsXAMLView(CDUIViewFrame *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( v1 && (v2 = *v1, v5 = 0LL, (*v2)(v1, &GUID_488d0377_9109_4dc1_ba9c_46fbd7a0c9dd, &v5) >= 0) )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  else
    v3 = 0;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v5);
  return v3;
}
