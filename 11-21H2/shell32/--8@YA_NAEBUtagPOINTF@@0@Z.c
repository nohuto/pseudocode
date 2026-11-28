/*
 * XREFs of ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x18060411C
 * Callers:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x18060415C (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180605088 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(*a1 - *a2) & _xmm) < 0.00000023841858
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[1] - a2[1]) & _xmm) < 0.00000023841858;
}
