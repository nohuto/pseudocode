/*
 * XREFs of ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_ReplaceInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  while ( *a2 )
  {
    if ( *a2 == 59 )
    {
      *a2 = 44;
    }
    ++a2;
  }
}
