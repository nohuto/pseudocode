/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18001C7B0
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18001BDC8 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProgressDialogUI::_CreateParser(struct DirectUI::DUIXmlParser **this)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = this + 38;
  result = DirectUI::DUIXmlParser::Create(
             this + 38,
             0LL,
             0LL,
             (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUI_ParserErrorCallback,
             0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, g_hinst, (HINSTANCE)&_ImageBase);
  return result;
}
