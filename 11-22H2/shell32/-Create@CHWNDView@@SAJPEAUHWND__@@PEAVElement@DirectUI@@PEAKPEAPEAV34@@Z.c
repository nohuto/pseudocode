/*
 * XREFs of ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180067380
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0SetDarkModeForWindows@@QEAA@XZ @ 0x180319EE0 (--0SetDarkModeForWindows@@QEAA@XZ.c)
 */

__int64 __fastcall CHWNDView::Create(
        HWND a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v7; // edi
  DirectUI::HWNDElement *v8; // rax
  DirectUI::HWNDElement *v9; // rbx
  LONG WindowLongW; // eax
  struct DirectUI::Layout *v12; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::HWNDElement *)wil::details::heap_allocator::allocate(0x130uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::HWNDElement::HWNDElement(v8);
    *(_QWORD *)v9 = &CHWNDView::`vftable';
    SetDarkModeForWindows::SetDarkModeForWindows((DirectUI::HWNDElement *)((char *)v9 + 264));
    *((_QWORD *)v9 + 37) = 0LL;
    v7 = DirectUI::HWNDElement::Initialize(v9, a1, 1, 4u, 0LL, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v9, 1);
    }
    else
    {
      LoadStringW(g_hinst, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate(v9, 0);
      DirectUI::Element::SetAccessible(v9, 1);
      DirectUI::Element::SetAccRole(v9, 16);
      DirectUI::Element::SetAccName(v9, Buffer);
      v7 = DirectUI::BorderLayout::Create(&v12);
      if ( v7 >= 0 )
        DirectUI::Element::SetLayout(v9, v12);
      *a4 = v9;
      WindowLongW = GetWindowLongW(*((HWND *)v9 + 25), -20);
      SetWindowLongW(*((HWND *)v9 + 25), -20, WindowLongW | 0x10000);
    }
  }
  return (unsigned int)v7;
}
