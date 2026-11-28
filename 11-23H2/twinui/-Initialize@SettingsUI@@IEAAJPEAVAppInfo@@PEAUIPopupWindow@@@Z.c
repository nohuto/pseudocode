/*
 * XREFs of ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180365FD0
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180365C7C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x180115E74 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011A57A (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z @ 0x180365880 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z.c)
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x180367AB0 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __fastcall SettingsUI::Initialize(SettingsUI *this, struct AppInfo *a2, struct IPopupWindow *a3)
{
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 28, (__int64)a3);
  if ( *((_DWORD *)this + 52) == -2147024875 )
    *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(
                               g_SettingsDUIResourceManager,
                               *((unsigned int *)this + 53),
                               *((_DWORD *)this + 54) & 2);
  result = *((_DWORD *)this + 52);
  if ( result >= 0 )
  {
    result = RegisterPVLBehaviorFactory();
    if ( result >= 0 )
    {
      result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
      if ( result >= 0 )
      {
        ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_SettingsDUIResourceManager);
        if ( ParserForThread )
        {
          result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v7);
          if ( result >= 0 )
          {
            Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
            return SettingsController::Create(this, a2, (struct SettingsController **)this + 29);
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
