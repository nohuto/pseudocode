/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ @ 0x1800EDDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 176));
}
