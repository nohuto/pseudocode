/*
 * XREFs of ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 * Callers:
 *     ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

char __fastcall TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(_DWORD *a1, _DWORD *a2)
{
  struct tagRECT *v2; // r8
  _DWORD *v3; // r9
  char v4; // dl
  _DWORD *v5; // r8

  if ( *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3]
    || TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty((struct tagRECT *)a1)
    && TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(v2)
    || TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite(v3)
    && TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite(v5) )
  {
    return 1;
  }
  return v4;
}
