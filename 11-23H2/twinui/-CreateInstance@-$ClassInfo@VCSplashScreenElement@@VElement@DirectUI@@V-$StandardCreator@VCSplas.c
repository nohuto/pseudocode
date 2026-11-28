/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803C2AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803C1C4C (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return CreateAndInitActive<CSplashScreenElement>(a1, a2, a3, a4);
}
