/*
 * XREFs of bFixCosmeticStyle
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bFixCosmeticStyle(struct _LINEATTRS *a1)
{
  PFLOAT_LONG pstyle; // rdx
  ULONG cstyle; // r9d
  unsigned int v3; // eax
  __int64 v4; // r8
  int l; // r10d

  pstyle = a1->pstyle;
  if ( !pstyle || (a1->fl & 3) != 0 )
  {
    return 1LL;
  }
  cstyle = a1->cstyle;
  v3 = 0;
  v4 = 0LL;
  if ( cstyle <= 0x10 )
  {
    if ( !cstyle )
    {
      return 1LL;
    }
  }
  else
  {
    a1->cstyle = 16;
  }
  do
  {
    l = pstyle[v4].l;
    if ( l > 0 )
    {
      if ( l > 0x3FFF )
      {
        pstyle[v4].l = 0x3FFF;
      }
    }
    else
    {
      pstyle[v4].l = 1;
    }
    pstyle = a1->pstyle;
    v3 += pstyle[v4].l;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < a1->cstyle );
  return v3 <= 0x3FFF;
}
