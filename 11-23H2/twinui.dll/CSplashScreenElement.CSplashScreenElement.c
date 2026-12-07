/*
 * XREFs of ??0CSplashScreenElement@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z
 * Callees:
 *     <none>
 */

CSplashScreenElement *__fastcall CSplashScreenElement::CSplashScreenElement(CSplashScreenElement *this)
{
  CSplashScreenElement *result; // rax

  DirectUI::Element::Element();
  *(_QWORD *)this = &CSplashScreenElement::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  result = this;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 100;
  return result;
}
