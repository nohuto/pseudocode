/*
 * XREFs of ?Intersects@@YA_NPEBURECTF@@0@Z
 * Callers:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 * Callees:
 *     ?FallsWithin@@YA_NMMM@Z
 */

bool __fastcall Intersects(const struct RECTF *a1, const struct RECTF *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool result; // al
  float v7; // xmm2_4
  float v8; // xmm1_4
  __int64 v9; // rcx

  v2 = *((float *)a2 + 2);
  v3 = *(float *)a2;
  if ( FallsWithin(*(float *)a1, *(float *)a2, v2) || (result = FallsWithin(*(float *)(v5 + 8), v3, v2)) )
  {
    v7 = *(float *)(v4 + 12);
    v8 = *(float *)(v4 + 4);
    return FallsWithin(*(float *)(v5 + 4), v8, v7) || FallsWithin(*(float *)(v9 + 12), v8, v7);
  }
  return result;
}
