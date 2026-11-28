/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180518070
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18051EE60 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1805236F0 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1805187FC (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx
  HWND v3; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  v2 = this[27];
  if ( v2 )
  {
    this[27] = 0LL;
    DestroyWindow(v2);
  }
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v3 = this[36];
  if ( v3 )
  {
    DeleteObject(v3);
    this[36] = 0LL;
  }
}
