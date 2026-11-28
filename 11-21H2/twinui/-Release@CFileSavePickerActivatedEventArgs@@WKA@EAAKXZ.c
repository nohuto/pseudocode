/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x1800D2910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 160));
}
