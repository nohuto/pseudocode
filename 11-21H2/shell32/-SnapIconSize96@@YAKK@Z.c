/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x180020A48
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800209A4 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801749C0 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1804D7440 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // edx
  unsigned int *i; // rax

  v1 = 0;
  for ( i = (unsigned int *)&unk_180689C78; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return *i;
}
