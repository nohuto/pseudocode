/*
 * XREFs of ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall SettingsUI::Initialize(SettingsUI *this, struct AppInfo *a2, struct IPopupWindow *a3)
{
  __int64 result; // rax
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  char v7; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 28, (__int64)a3);
  if ( *((_DWORD *)this + 52) == -2147024875 )
  {
    *((_DWORD *)this + 52) = CDUIResourceManager::InitThread(
                               (__int64)g_SettingsDUIResourceManager,
                               *((_DWORD *)this + 53),
                               *((_BYTE *)this + 216) & 2);
  }
  result = *((unsigned int *)this + 52);
  if ( (int)result >= 0 )
  {
    result = RegisterPVLBehaviorFactory();
    if ( (int)result >= 0 )
    {
      result = DirectUI::Element::Initialize((__int64)this, 0LL, 0LL, 0LL);
      if ( (int)result >= 0 )
      {
        ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_SettingsDUIResourceManager);
        if ( ParserForThread )
        {
          result = DirectUI::DUIXmlParser::CreateElement(
                     (__int64)ParserForThread,
                     (__int64)L"main",
                     (__int64)this,
                     0LL,
                     0LL,
                     (__int64)&v7);
          if ( (int)result >= 0 )
          {
            Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
            return SettingsController::Create(this, a2, (struct SettingsController **)this + 29);
          }
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
