/*
 * XREFs of _anonymous_namespace_::CanAddThisColumnVectorToMatrix
 * Callers:
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 * Callees:
 *     ?D3DXVectorAreCloseToZero@@YAHAEBUD2DVector3@@@Z
 *     _anonymous_namespace_::VectorInsideAngleThreshold
 */

char __fastcall anonymous_namespace_::CanAddThisColumnVectorToMatrix(__int64 a1, int a2, __int64 a3)
{
  char v6; // bp
  const struct D2DVector3 *v7; // r8
  float *v8; // r14

  v6 = 1;
  if ( D3DXVectorAreCloseToZero((const struct D2DVector3 *)a3) )
  {
    return 0;
  }
  if ( anonymous_namespace_::VectorInsideAngleThreshold((const struct D2DVector3 *)a1, v7) )
  {
    return 0;
  }
  v8 = (float *)(a1 + 12);
  if ( anonymous_namespace_::VectorInsideAngleThreshold(
         (const struct D2DVector3 *)(a1 + 12),
         (const struct D2DVector3 *)a3)
    || anonymous_namespace_::VectorInsideAngleThreshold(
         (const struct D2DVector3 *)(a1 + 24),
         (const struct D2DVector3 *)a3) )
  {
    return 0;
  }
  if ( a2 == 2
    && ((0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a1 + 8) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a1 + 8)) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a1 + 20) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a1 + 20)) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a3 + 8) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a3 + 8)) & _xmm) <= 0.0049999999)
     || (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a1 + 4) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a1 + 4)) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a1 + 16) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a1 + 16)) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)(a3 + 4) & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)(a3 + 4)) & _xmm) <= 0.0049999999)
     || (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)a1 & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)a1) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)v8 & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *v8) & _xmm) <= 0.0049999999)
     && (0.0 < 0.000099999997 && COERCE_FLOAT(*(_DWORD *)a3 & _xmm) < 0.000099999997
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *(float *)a3) & _xmm) <= 0.0049999999)) )
  {
    return 0;
  }
  return v6;
}
