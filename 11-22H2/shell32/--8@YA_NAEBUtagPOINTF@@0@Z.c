/*
 * XREFs of ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x1806B7334
 * Callers:
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x180167E1C (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1806B7374 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B8230 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(*a1 - *a2) & _xmm) < 0.00000023841858
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[1] - a2[1]) & _xmm) < 0.00000023841858;
}
