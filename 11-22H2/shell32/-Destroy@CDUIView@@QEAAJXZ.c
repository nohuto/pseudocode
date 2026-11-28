/*
 * XREFs of ?Destroy@CDUIView@@QEAAJXZ @ 0x180123718
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18003C0D0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180068D98 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUIView::Destroy(CDUIView *this)
{
  UINT v1; // edx

  v1 = *((_DWORD *)this + 87);
  if ( v1 )
    SendMessageW(*((HWND *)this + 42), v1, 0LL, 0LL);
  return DirectUI::Element::Destroy(this, 1);
}
