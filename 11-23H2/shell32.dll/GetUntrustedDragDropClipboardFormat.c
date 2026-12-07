/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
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
