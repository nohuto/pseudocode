/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1800594C4
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180059310 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180163F58 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  HWND v7; // rbx
  enum DEVICE_SCALE_FACTOR v8; // edi
  unsigned int ResourceId; // eax
  __int64 v10; // r9
  struct DirectUI::DUIXmlParser *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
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
        v7 = (HWND)*((_QWORD *)this + 10);
        v8 = *((_DWORD *)this + 2);
        ResourceId = CDUIResourceManager::GetResourceId(this);
        v3 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v8, v10, v7, &v12);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v6 = v12;
          v6[2] = 1;
          if ( TlsSetValue(*((_DWORD *)this + 4), v6) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v12);
        }
        CZeroInitNew::operator delete(v6);
        TlsSetValue(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
