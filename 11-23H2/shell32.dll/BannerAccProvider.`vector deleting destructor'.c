/*
 * XREFs of ??_EBannerAccProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

BannerAccProvider *__fastcall BannerAccProvider::`vector deleting destructor'(BannerAccProvider *this, char a2)
{
  BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::~BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
