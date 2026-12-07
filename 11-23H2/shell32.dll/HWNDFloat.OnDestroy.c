/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ
 *     ?OnDestroy@CEditElement@@UEAAXXZ
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ
 */

void __fastcall HWNDFloat::OnDestroy(HWNDFloat *this)
{
  HWND v2; // rcx
  void *v3; // rcx

  DirectUI::Element::OnDestroy((__int64)this);
  v2 = (HWND)*((_QWORD *)this + 27);
  if ( v2 )
  {
    *((_QWORD *)this + 27) = 0LL;
    DestroyWindow(v2);
  }
  HWNDFloat::ResetFont(this);
  v3 = (void *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 36) = 0LL;
  }
}
