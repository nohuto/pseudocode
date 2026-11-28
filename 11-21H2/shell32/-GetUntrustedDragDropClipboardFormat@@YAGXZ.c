/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x180228D44
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x180230108 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180237248 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_18075AAA8;
  if ( !word_18075AAA8 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_18075AAA8 = result;
  }
  return result;
}
