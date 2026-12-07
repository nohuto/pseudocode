/*
 * XREFs of ??8D2DQuaternion@@QEBAHAEBU0@@Z
 * Callers:
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall D2DQuaternion::operator==(float *a1, float *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
