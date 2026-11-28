/*
 * XREFs of ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800B329C
 * Callers:
 *     ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BBAD8 (-LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180157E80 (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D2E40 (-Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180210FF0 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x26u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
