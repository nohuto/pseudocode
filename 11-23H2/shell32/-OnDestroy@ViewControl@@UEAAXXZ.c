/*
 * XREFs of ?OnDestroy@ViewControl@@UEAAXXZ @ 0x1804B6A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1804B5E58 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 */

void __fastcall ViewControl::OnDestroy(ViewControl *this)
{
  CViewSlider **v2; // rcx

  v2 = (CViewSlider **)((char *)this + 280);
  if ( *v2 )
  {
    *((_QWORD *)*v2 + 33) = 0LL;
    SafeRelease<CViewSlider>(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
