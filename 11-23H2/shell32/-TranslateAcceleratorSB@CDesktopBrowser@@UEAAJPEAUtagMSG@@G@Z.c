/*
 * XREFs of ?TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z @ 0x1805CC4B0
 * Callers:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1805CD208 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::TranslateAcceleratorSB(CDesktopBrowser *this, struct tagMSG *a2)
{
  unsigned int v3; // r8d
  HACCEL v4; // rdx

  v3 = 1;
  v4 = (HACCEL)*((_QWORD *)this + 25);
  if ( v4 )
    return TranslateAcceleratorW(*((HWND *)this + 18), v4, a2) == 0;
  return v3;
}
