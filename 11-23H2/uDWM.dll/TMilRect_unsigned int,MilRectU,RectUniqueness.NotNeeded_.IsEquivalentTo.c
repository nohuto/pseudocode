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
  bool IsEmpty; // al
  _DWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // rdx
  char v6; // dl
  _DWORD *v7; // r8

  if ( *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3] )
  {
    return 1;
  }
  IsEmpty = TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(a1, a2, a2, a1);
  LOBYTE(v5) = 0;
  if ( IsEmpty && TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(v3, v5) )
  {
    return 1;
  }
  if ( TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite(v4)
    && TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite(v7) )
  {
    return 1;
  }
  return v6;
}
