/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 * Callers:
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        __int64 a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(*a6)(const unsigned __int16 *, void *),
        void *a7)
{
  int v10; // ebp
  HMODULE ShellStyleHInstance; // rsi
  int v12; // edi

  v10 = 0;
  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
  {
    v10 = 1;
  }
  else
  {
    ShellStyleHInstance = (HMODULE)a1;
  }
  v12 = DirectUI::DUIXmlParser::Create((__int64)a5, (__int64)a6, (__int64)a7, (__int64)DUI_ParserErrorCallback, 0LL);
  if ( v12 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)*a5, a4);
    v12 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            (__int64)*a5,
            a2,
            a1,
            (__int64)ShellStyleHInstance,
            (__int64)&_ImageBase);
  }
  if ( v10 )
  {
    FreeLibrary(ShellStyleHInstance);
  }
  if ( v12 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy((__int64)*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v12;
}
