/*
 * XREFs of ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x18051AE10
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18051A370 (-Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x180541F74 (--0CControlPanelTasks@@QEAA@XZ.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x1805A8074 (--0CControlPanelAppletList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::Load(
        struct DirectUI::DUIXmlParser **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  DirectUI::DUIXmlParser **v5; // rsi
  int ParserFromResource; // edi
  CControlPanelAppletList *v7; // rax
  _QWORD *v8; // rax
  CControlPanelTasks *v9; // rax
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-20h] BYREF

  v5 = this + 39;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x18u, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, this + 39);
  if ( ParserFromResource >= 0 )
  {
    v11 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                           *v5,
                           L"ControlPanelCategoryModule",
                           (struct DirectUI::Element *)this,
                           0LL,
                           0LL,
                           &v11);
    if ( ParserFromResource >= 0 )
    {
      v7 = (CControlPanelAppletList *)operator new(0x88uLL);
      if ( v7 )
        v7 = CControlPanelAppletList::CControlPanelAppletList(v7);
      this[34] = v7;
      v8 = operator new(0x18uLL);
      if ( v8 )
      {
        *(_OWORD *)v8 = 0LL;
        v8[2] = 0LL;
        *((_DWORD *)v8 + 2) = 1;
        v8[2] = 0LL;
        *v8 = &CControlPanelCategoryList::`vftable';
      }
      this[35] = (struct DirectUI::DUIXmlParser *)v8;
      v9 = (CControlPanelTasks *)operator new(0xB0uLL);
      if ( v9 )
        v9 = CControlPanelTasks::CControlPanelTasks(v9);
      this[36] = v9;
      if ( !this[34] || !this[35] || !v9 )
        return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)ParserFromResource;
}
