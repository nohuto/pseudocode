/*
 * XREFs of ??$IsPure2DUniformZ@$0A@@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?CanUseWarpExtension@CPrimitiveGroupDrawListGenerator@@QEBA_NXZ
 * Callees:
 *     ??$IsAffine@$0A@@CMILMatrix@@AEBA_N_N@Z
 *     ??$ProducesUniformZ@$0A@@CMILMatrix@@AEBA_NXZ
 */

char __fastcall CMILMatrix::IsPure2DUniformZ<0>(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r8

  v1 = CMILMatrix::IsAffine<0>(a1, 0);
  LOBYTE(v4) = 0;
  if ( v1 && *(float *)(v3 + 32) == 0.0 && *(float *)(v3 + 36) == 0.0 )
  {
    *(_BYTE *)(v3 + 65) = *(_BYTE *)(v3 + 65) & 0xF3 | 4;
    LOBYTE(v4) = CMILMatrix::ProducesUniformZ<0>(v3, v2, v4) != 0;
  }
  return v4;
}
