/*
 * XREFs of ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800350E0
 * Callers:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1800396C8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18045311C (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180521520 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18003666C (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1, HWND a2)
{
  signed int updated; // ebx
  DirectUI::DUIXmlParser *Value; // rax
  LPVOID lpTlsValue; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hLibModule; // [rsp+58h] [rbp+20h] BYREF

  updated = DirectUI::DUIXmlParser::Create(
              (struct DirectUI::DUIXmlParser **)&lpTlsValue,
              0LL,
              0LL,
              (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUI_ParserErrorCallback,
              0LL);
  if ( updated >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)lpTlsValue, a2);
    updated = UpdateStyle(&hLibModule);
    if ( updated < 0 )
      goto LABEL_10;
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (DirectUI::DUIXmlParser *)lpTlsValue,
                (const unsigned __int16 *)g_pszStyles,
                hLibModule,
                (HINSTANCE)&_ImageBase);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
      goto LABEL_10;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    updated = !TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue) ? 0x80004005 : 0;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( updated < 0 )
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return (unsigned int)updated;
}
