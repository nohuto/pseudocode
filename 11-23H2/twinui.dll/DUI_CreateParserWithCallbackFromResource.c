/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 *     FreeLibrary_0
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        unsigned __int16 **a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  int v8; // ebp
  HMODULE ShellStyleHInstance; // rsi
  int v10; // edi
  __int64 v11; // rdx

  v8 = 0;
  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(a1);
  if ( ShellStyleHInstance )
  {
    v8 = 1;
  }
  else
  {
    ShellStyleHInstance = (HMODULE)a1;
  }
  v10 = DirectUI::DUIXmlParser::Create(
          (__int64)a5,
          (__int64)DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (__int64)DUI_ParserErrorCallback,
          0LL);
  if ( v10 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)*a5);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling((__int64)*a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor((__int64)*a5, v11);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            (__int64)*a5,
            a2,
            (__int64)a1,
            (__int64)ShellStyleHInstance,
            (__int64)&_ImageBase);
  }
  if ( v8 )
  {
    FreeLibrary_0(ShellStyleHInstance);
  }
  if ( v10 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy((__int64)*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v10;
}
