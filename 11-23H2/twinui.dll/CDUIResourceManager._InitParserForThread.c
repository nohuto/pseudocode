/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 *     TlsGetValue_0
 *     TlsSetValue_0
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
  __int16 ResourceId; // ax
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
        v3 = DUI_CreateParserFromResource(
               (unsigned __int16 **)&_ImageBase,
               ResourceId,
               v8,
               DEVICE_SCALE_FACTOR_INVALID,
               v7,
               &v11);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v6 = v11;
          v6[2] = 1;
          if ( TlsSetValue_0(*((_DWORD *)this + 4), v6) )
          {
            return 0;
          }
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy((__int64)v11);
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
