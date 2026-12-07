/*
 * XREFs of ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ??0SetDarkModeForWindows@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CHWNDView::Create(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v7; // edi
  LPVOID v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  LONG WindowLongW; // eax
  __int64 v15; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = wil::details::heap_allocator::allocate(0x130uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    DirectUI::HWNDElement::HWNDElement((__int64)v8);
    *(_QWORD *)v9 = &CHWNDView::`vftable';
    SetDarkModeForWindows::SetDarkModeForWindows((SetDarkModeForWindows *)(v9 + 264));
    *(_QWORD *)(v9 + 296) = 0LL;
    LOBYTE(v10) = 1;
    v7 = DirectUI::HWNDElement::Initialize(v9, a1, v10, 4LL, 0LL, (__int64)a3);
    if ( v7 < 0 )
    {
      LOBYTE(v11) = 1;
      DirectUI::Element::Destroy(v9, v11);
    }
    else
    {
      LoadStringW(g_hinst, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate(v9, 0LL);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible(v9, v12);
      DirectUI::Element::SetAccRole(v9, 16LL);
      DirectUI::Element::SetAccName(v9, (__int64)Buffer);
      v7 = DirectUI::BorderLayout::Create((__int64)&v15);
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetLayout(v9, v15);
      }
      *a4 = (struct DirectUI::Element *)v9;
      WindowLongW = GetWindowLongW(*(HWND *)(v9 + 200), -20);
      SetWindowLongW(*(HWND *)(v9 + 200), -20, WindowLongW | 0x10000);
    }
  }
  return (unsigned int)v7;
}
