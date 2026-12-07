/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 v10; // rdx
  int Element; // ebx
  __int64 v12; // r8
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned int v14; // edx
  CAppListTileElement *v15; // rsi
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  CAppListTileElement *v18; // [rsp+38h] [rbp-20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  Element = CAppListTileFactory::_InitializeDUI(a1, a4);
  if ( Element >= 0 )
  {
    if ( *(_QWORD *)(a1 + 48)
      || (Element = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, (struct TaskScheduler **)(a1 + 48)),
          Element >= 0) )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)ParserForThread,
                  (__int64)L"AppListTile",
                  0LL,
                  0LL,
                  (__int64)&a5,
                  (__int64)&v17);
      if ( Element >= 0 )
      {
        Element = ElementCast<CAppListTileElement>(v17, (__int64 *)&v18);
        if ( Element < 0
          || (v14 = a4,
              v15 = v18,
              CAppListTileElement::SetTileStyle((__int64)v18, v14),
              Element = CAppListTileElement::SetTaskScheduler(
                          v15,
                          *(struct IShellTaskScheduler **)(*(_QWORD *)(a1 + 48) + 16LL)),
              Element < 0)
          || (Element = CAppListTileElement::InitializeElement(v15, a2, a3), Element < 0) )
        {
          DirectUI::Element::Destroy(v17, 0LL);
        }
        else
        {
          DirectUI::Element::EndDefer(v17, (unsigned int)a5);
          *v5 = v17;
        }
      }
    }
  }
  return (unsigned int)Element;
}
