/*
 * XREFs of ?SnapIconSize96@@YAKK@Z
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // eax
  unsigned int *i; // rdx

  v1 = 0;
  for ( i = (unsigned int *)&unk_18078D348; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
    {
      return a1;
    }
  }
  return *i;
}
