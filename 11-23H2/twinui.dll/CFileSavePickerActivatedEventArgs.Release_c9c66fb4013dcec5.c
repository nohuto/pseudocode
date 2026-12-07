/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFileOpenPickerActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 168);
}
