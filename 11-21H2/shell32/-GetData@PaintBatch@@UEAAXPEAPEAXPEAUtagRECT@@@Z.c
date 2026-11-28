/*
 * XREFs of ?GetData@PaintBatch@@UEAAXPEAPEAXPEAUtagRECT@@@Z @ 0x18056C210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall PaintBatch::GetData(PaintBatch *this, void **a2, struct tagRECT *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64 *, void **); // rcx
  void *v7; // rbx
  signed int v8; // eax
  void *v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, void **))(*((_QWORD *)this + 4) + 48LL);
  v7 = 0LL;
  if ( v6 )
  {
    v9 = 0LL;
    v8 = (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>, &v9);
    if ( v8 < 0 )
      winrt::throw_hresult(v8);
    v7 = v9;
  }
  *a2 = v7;
  *a3 = *(struct tagRECT *)(*((_QWORD *)this + 4) + 68LL);
}
