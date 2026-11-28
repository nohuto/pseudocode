/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18003771C
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180037568 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180164448 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int ParserFromResource; // ebx
  _DWORD *Value; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  unsigned int v7; // edi
  unsigned int ResourceId; // eax
  DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+8h]

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    ParserFromResource = 0;
    Value = TlsGetValue(v2);
    if ( Value )
    {
      ++Value[2];
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      v6 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
      if ( v6 )
      {
        v7 = *((_DWORD *)this + 2);
        ResourceId = CDUIResourceManager::GetResourceId(this);
        ParserFromResource = DUI_CreateParserFromResource(&_ImageBase, ResourceId, v7);
        if ( ParserFromResource >= 0 )
        {
          *(_QWORD *)v6 = v10;
          v6[2] = 1;
          if ( TlsSetValue(*((_DWORD *)this + 4), v6) )
            return 0;
          ParserFromResource = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v10);
        }
        CZeroInitNew::operator delete(v6);
        TlsSetValue(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)ParserFromResource;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)ParserFromResource;
}
