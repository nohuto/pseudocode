/*
 * XREFs of ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800E1E5C
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800B7378 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_IsPositionedView(CListViewHost *this)
{
  int v1; // edx
  unsigned int v2; // ecx

  if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
    return 0;
  v1 = *((_DWORD *)this + 255);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 5) > 2 )
    return 0;
  return v2;
}
