/*
 * XREFs of ?OnDestroy@ViewControl@@UEAAXXZ @ 0x180430520
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x18042FBDC (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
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
