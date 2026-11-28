/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ @ 0x1800EE480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 184));
}
