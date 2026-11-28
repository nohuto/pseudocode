/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18011ACD2
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     TlsSetValue_0 @ 0x18009D097 (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x18009D0A3 (TlsGetValue_0.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x1800D33AC (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18011ABBE (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1802F957C (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rsi
  HWND v7; // rbx
  int v8; // edi
  unsigned int ResourceId; // eax
  struct DirectUI::DUIXmlParser *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    Value_0 = TlsGetValue_0(v2);
    if ( Value_0 )
    {
      ++Value_0[2];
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
        v3 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v8, DEVICE_SCALE_FACTOR_INVALID, v7, &v11);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v6 = v11;
          v6[2] = 1;
          if ( TlsSetValue_0(*((_DWORD *)this + 4), v6) )
            return 0;
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy(v11);
        }
        CZeroInitNew::operator delete(v6);
        TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
