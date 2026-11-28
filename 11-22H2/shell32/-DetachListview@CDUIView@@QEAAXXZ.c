/*
 * XREFs of ?DetachListview@CDUIView@@QEAAXXZ @ 0x18006A708
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180008048 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??1CDUIView@@UEAA@XZ @ 0x18006A6D4 (--1CDUIView@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::DetachListview(HWND *this)
{
  UINT v2; // edx

  if ( this[42] )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)this);
    if ( *((_DWORD *)this + 86) )
      SHSetWindowBits(this[42], 4294967276LL, 512LL, 512LL);
    ShowWindow(this[42], 0);
    v2 = *((_DWORD *)this + 87);
    if ( v2 )
      SendMessageW(this[42], v2, 0LL, 0LL);
    SHSetParentHwnd(this[42], this[41]);
    this[42] = 0LL;
  }
}
