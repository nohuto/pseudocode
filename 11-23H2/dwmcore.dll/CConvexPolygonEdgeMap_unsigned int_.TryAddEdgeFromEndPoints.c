/*
 * XREFs of ?TryAddEdgeFromEndPoints@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_POINT_2F@@0AEBIM@Z
 * Callers:
 *     ?AddEdgeFlags@CPolygonMapStrategy@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callees:
 *     ?CalcDirectionVector@@YA?AUD2D_VECTOR_2F@@AEBUD2D_POINT_2F@@0@Z
 *     ?IsClosePointF@@YA_NAEBUMilPoint2F@@0M@Z
 *     ?TryAddEdge@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_VECTOR_2F@@AEBUD2D_POINT_2F@@AEBIM@Z
 */

char __fastcall CConvexPolygonEdgeMap<unsigned int>::TryAddEdgeFromEndPoints(
        __int64 *a1,
        __int64 a2,
        FLOAT *a3,
        int *a4,
        float a5)
{
  FLOAT v6; // xmm1_4
  int v9; // xmm0_4
  int v10; // xmm1_4
  const struct D2D_POINT_2F *v11; // r8
  struct D2D_VECTOR_2F v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF
  int v15; // [rsp+54h] [rbp+1Ch]

  v6 = a3[1];
  v13.x = *a3;
  v9 = *(_DWORD *)a2;
  v13.y = v6;
  v10 = *(_DWORD *)(a2 + 4);
  v14 = v9;
  v15 = v10;
  if ( IsClosePointF((const struct MilPoint2F *)&v14, (const struct MilPoint2F *)&v13, 0.0000011920929) )
  {
    return 0;
  }
  v13 = CalcDirectionVector((const struct D2D_POINT_2F *)a2, v11);
  return CConvexPolygonEdgeMap<unsigned int>::TryAddEdge(a1, (float *)&v13, a2, a4, a5);
}
