/*
 * XREFs of ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180037428
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C0B90 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180490230 (-CreateInstance@-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@Dir.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIView::Create(
        __int64 a1,
        unsigned __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v8; // edi
  DirectUI::HWNDHost *v9; // rax
  DirectUI::HWNDHost *v10; // rbx
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (DirectUI::HWNDHost *)DirectUI::HAllocAndZero((DirectUI *)0x160, a2);
  v10 = v9;
  if ( v9 )
  {
    DirectUI::HWNDHost::HWNDHost(v9);
    *((_QWORD *)v10 + 42) = a2;
    *(_QWORD *)v10 = &CDUIView::`vftable';
    v8 = DirectUI::HWNDHost::Initialize(v10, 0x13u, 3u, a3, a4);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v10, 1);
    }
    else
    {
      LoadStringW(g_hinst, 0x9550u, Buffer, 64);
      DirectUI::Element::SetAccessible(v10, 1);
      DirectUI::Element::SetAccName(v10, Buffer);
      *a5 = v10;
    }
  }
  return (unsigned int)v8;
}
