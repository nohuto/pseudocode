/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  __int64 *RefCountedParserForThread; // rsi
  int v6; // ebx
  HWND v7; // rbx
  enum DEVICE_SCALE_FACTOR v8; // edi
  __int16 ResourceId; // ax
  __int64 v10; // r9
  __int64 v11; // rcx
  struct DirectUI::DUIXmlParser *v12; // rdx
  struct DirectUI::DUIXmlParser *v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (__int64 *)CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v7 = (HWND)*((_QWORD *)this + 10);
    v8 = *((_DWORD *)this + 2);
    ResourceId = CDUIResourceManager::GetResourceId(this);
    v6 = DUI_CreateParserFromResource((__int64)&_ImageBase, ResourceId, v8, v10, v7, &v14);
    if ( v6 >= 0 )
    {
      v11 = *RefCountedParserForThread;
      v12 = v14;
      *RefCountedParserForThread = (__int64)v14;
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
  return (unsigned int)v6;
}
