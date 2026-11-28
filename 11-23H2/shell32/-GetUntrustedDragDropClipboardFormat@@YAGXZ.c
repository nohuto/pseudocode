/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801B214E
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801B2C7A (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1803794B4 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_18082B7F0;
  if ( !word_18082B7F0 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_18082B7F0 = result;
  }
  return result;
}
