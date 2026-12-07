/*
 * XREFs of ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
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
      DirectUI::DUIXmlParser::UpdateSheets((__int64)v5, (__int64)this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
