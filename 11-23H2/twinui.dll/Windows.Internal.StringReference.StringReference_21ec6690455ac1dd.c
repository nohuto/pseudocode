/*
 * XREFs of ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[39])
{
  if ( WindowsCreateStringReference(
         L"Windows.Storage.Pickers.PickerFileType",
         0x26u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  return string;
}
