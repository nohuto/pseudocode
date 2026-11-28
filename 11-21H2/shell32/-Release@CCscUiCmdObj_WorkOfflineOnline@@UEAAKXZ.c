/*
 * XREFs of ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x1802B6CE0
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ @ 0x180139320 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBA@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ @ 0x180139340 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ @ 0x180139360 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCscUiCmdObj_WorkOfflineOnline::Release(CCscUiCmdObj_WorkOfflineOnline *this)
{
  return CUICommandObject::Release(this);
}
