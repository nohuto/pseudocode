/*
 * XREFs of ??_EBannerAccProvider@@UEAAPEAXI@Z @ 0x1801666F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18016640C (--1-$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@.c)
 */

BannerAccProvider *__fastcall BannerAccProvider::`vector deleting destructor'(BannerAccProvider *this, char a2)
{
  BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::~BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
