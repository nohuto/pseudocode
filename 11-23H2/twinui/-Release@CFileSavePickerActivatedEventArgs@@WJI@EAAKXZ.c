/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1800EDD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 152));
}
