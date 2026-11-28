/*
 * XREFs of ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z @ 0x18026AA34
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180261640 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_ReplaceInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  while ( *a2 )
  {
    if ( *a2 == 59 )
      *a2 = 44;
    ++a2;
  }
}
