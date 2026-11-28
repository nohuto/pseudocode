/*
 * XREFs of ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z @ 0x1802097CC
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180200380 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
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
