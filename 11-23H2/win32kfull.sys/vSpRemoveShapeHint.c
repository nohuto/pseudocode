/*
 * XREFs of ?vSpRemoveShapeHint@@YAXPEAVSPRITE@@H@Z
 * Callers:
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 * Callees:
 *     <none>
 */

void __fastcall vSpRemoveShapeHint(SURFOBJ **a1, int a2)
{
  int v4; // eax
  unsigned int v5; // eax
  SURFOBJ *v6; // rax
  SURFOBJ *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)a1 & 0x40) != 0 )
  {
    EngUnlockSurface(a1[16]);
    v4 = *(_DWORD *)a1;
    a1[16] = 0LL;
    v5 = v4 & 0xFFFFFFBF;
    a1[30] = 0LL;
    *(_DWORD *)a1 = v5;
    if ( a2 )
    {
      *(_DWORD *)a1 = v5 & 0xFFFFFF7F;
    }
    REGION::vDeleteREGION(a1[24]);
    v6 = a1[18];
    a1[24] = 0LL;
    v7 = v6;
    XEPALOBJ::vUnrefPalette((__int64)&v7);
    a1[18] = 0LL;
  }
}
