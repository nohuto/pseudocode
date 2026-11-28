/*
 * XREFs of ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180068D98
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18003C0D0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180521C70 (-CreateInstance@-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@Dir.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CDUIView@@QEAA@XZ @ 0x1800EAE40 (--0CDUIView@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Destroy@CDUIView@@QEAAJXZ @ 0x180123718 (-Destroy@CDUIView@@QEAAJXZ.c)
 */

__int64 __fastcall CDUIView::Create(
        __int64 a1,
        HWND a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v8; // edi
  CDUIView *v9; // rax
  CDUIView *v10; // rbx
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CDUIView *)wil::details::heap_allocator::allocate(0x160uLL);
  v10 = v9;
  if ( v9 )
  {
    CDUIView::CDUIView(v9);
    *((_QWORD *)v10 + 42) = a2;
    v8 = DirectUI::HWNDHost::Initialize(v10, 0x13u, 3u, a3, a4);
    if ( v8 < 0 )
    {
      CDUIView::Destroy(v10);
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
