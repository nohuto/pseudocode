/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803F4C28
 * Callers:
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1801100EE (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803F4CE0 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x1800D33AC (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18011ABBE (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18011ACBA (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        HWND *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rsi
  int v7; // ebx
  HWND v8; // rbx
  int v9; // edi
  unsigned int ResourceId; // eax
  DirectUI::DUIXmlParser *v11; // rcx
  struct DirectUI::DUIXmlParser *v12; // rdx
  struct DirectUI::DUIXmlParser *v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  if ( RefCountedParserForThread )
  {
    v8 = this[10];
    v9 = *((_DWORD *)this + 2);
    ResourceId = CDUIResourceManager::GetResourceId((CDUIResourceManager *)this);
    v7 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v9, a2, v8, &v14);
    if ( v7 >= 0 )
    {
      v11 = *RefCountedParserForThread;
      v12 = v14;
      *RefCountedParserForThread = v14;
      if ( v11 )
      {
        DirectUI::DUIXmlParser::Destroy(v11);
        v12 = v14;
      }
      *a3 = v12;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
