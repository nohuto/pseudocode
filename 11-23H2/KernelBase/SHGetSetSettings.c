/*
 * XREFs of SHGetSetSettings @ 0x18019D5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  if ( lpss )
  {
    if ( bSet )
    {
      *(_OWORD *)lpss = 0LL;
      *(_OWORD *)&lpss->iSortDirection = 0LL;
    }
  }
}
