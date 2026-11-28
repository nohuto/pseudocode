/*
 * XREFs of ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801E3360
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7698 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB466 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  struct DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5)
      && (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resourceManagerBannersDUI, v4, &v5) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(v5, this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
