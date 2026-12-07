/*
 * XREFs of ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1, __int64 a2)
{
  signed int updated; // ebx
  LPVOID Value; // rax
  LPVOID lpTlsValue; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hLibModule; // [rsp+58h] [rbp+20h] BYREF

  updated = DirectUI::DUIXmlParser::Create((__int64)&lpTlsValue, 0LL, 0LL, (__int64)DUI_ParserErrorCallback, 0LL);
  if ( updated >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)lpTlsValue, a2);
    updated = UpdateStyle(&hLibModule);
    if ( updated < 0 )
    {
      goto LABEL_10;
    }
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (__int64)lpTlsValue,
                (__int64)g_pszStyles,
                (__int64)hLibModule,
                (__int64)&_ImageBase);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
    {
      goto LABEL_10;
    }
    Value = TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
    {
      DirectUI::DUIXmlParser::Destroy((__int64)Value);
    }
    updated = !TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue) ? 0x80004005 : 0;
    if ( a1 )
    {
      DirectUI::DUIXmlParser::UpdateSheets((__int64)lpTlsValue, (__int64)a1);
    }
    if ( updated < 0 )
    {
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((__int64)lpTlsValue);
    }
  }
  return (unsigned int)updated;
}
