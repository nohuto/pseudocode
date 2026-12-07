/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     TlsGetValue_0
 */

struct DirectUI::Value *__fastcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  LPVOID Value_0; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Value_0 = TlsGetValue_0(0xFFFFFFFF);
  if ( Value_0 )
  {
    DirectUI::DUIXmlParser::GetSheet((__int64)Value_0, (__int64)a1, (__int64)&v5);
  }
  return (struct DirectUI::Value *)v5;
}
