/*
 * XREFs of ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 */

__int64 __fastcall PermissionsUI::AddToggleSettingToPermissions(
        PermissionsUI *this,
        struct IBooleanSetting *a2,
        struct ISettingsProvider *a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  struct DirectUI::Element *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"toggleSetting",
              0LL,
              (__int64)a4,
              0LL,
              (__int64)&v10);
  if ( Element >= 0 )
  {
    Element = PermissionsToggleController::Attach(v10, a2, a3);
    if ( Element < 0 || (Element = DirectUI::Element::Add((__int64)a4, (__int64)v10), Element < 0) )
    {
      DirectUI::Element::Destroy((__int64)v10, 0LL);
    }
  }
  return (unsigned int)Element;
}
