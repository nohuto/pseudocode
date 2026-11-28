/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180452A44
 * Callers:
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180452230 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1804522F8 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800572D0 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1804528E4 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        unsigned int a2,
        struct DirectUI::DUIXmlParser **a3)
{
  int ParserWithCallbackFromResource; // ebx
  HDPA v7; // rax
  unsigned int *v8; // rax
  unsigned int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  struct DirectUI::DUIXmlParser **v13; // rdi
  enum DEVICE_SCALE_FACTOR v14; // r8d
  HINSTANCE v15; // rcx
  DirectUI::DUIXmlParser *v16; // rcx

  ParserWithCallbackFromResource = 0;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 31) )
  {
    v7 = DPA_Create(1);
    *((_QWORD *)this + 31) = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
  }
  v8 = (unsigned int *)*((_QWORD *)this + 31);
  if ( v8 )
  {
    v9 = *v8;
    v10 = 0;
    if ( *v8 )
    {
      v11 = *((_QWORD *)v8 + 1);
      while ( 1 )
      {
        v12 = *(_QWORD *)(v11 + 8LL * v10);
        if ( *(_DWORD *)v12 == a2 )
          break;
        if ( ++v10 >= v9 )
          goto LABEL_10;
      }
      *a3 = *(struct DirectUI::DUIXmlParser **)(v12 + 8);
    }
  }
LABEL_10:
  if ( *a3 )
    return (unsigned int)ParserWithCallbackFromResource;
  v13 = (struct DirectUI::DUIXmlParser **)operator new(0x18uLL);
  if ( !v13 )
    return (unsigned int)-2147024882;
  if ( *((_QWORD *)this + 39)
    || (ParserWithCallbackFromResource = CCommandModuleInner::_GetButtonStyles(this), ParserWithCallbackFromResource >= 0) )
  {
    v15 = g_hinst;
    v13[1] = 0LL;
    *(_DWORD *)v13 = a2;
    v13[2] = this;
    ParserWithCallbackFromResource = DUI_CreateParserWithCallbackFromResource(
                                       v15,
                                       a2,
                                       v14,
                                       0LL,
                                       v13 + 1,
                                       (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CCommandModuleInner::s_GetSheetCallback,
                                       v13);
    if ( ParserWithCallbackFromResource >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 31), 0x7FFFFFFF, v13) != -1 )
      {
        ParserWithCallbackFromResource = 0;
        *a3 = v13[1];
        return (unsigned int)ParserWithCallbackFromResource;
      }
      ParserWithCallbackFromResource = -2147024882;
    }
  }
  v16 = v13[1];
  if ( v16 )
    DirectUI::DUIXmlParser::Destroy(v16);
  operator delete(v13);
  return (unsigned int)ParserWithCallbackFromResource;
}
