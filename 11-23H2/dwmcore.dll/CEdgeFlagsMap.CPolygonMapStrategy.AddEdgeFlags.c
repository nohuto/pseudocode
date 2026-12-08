/*
 * XREFs of ?AddEdgeFlags@CPolygonMapStrategy@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callers:
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callees:
 *     ?DecomposeRectangleEdgeFlags@@YAXW4D2D1_EDGE_FLAGS@@PEAW41@111@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?TransformHomogeneousPoint@Matrix3x3@@QEBA?AUD2D_POINT_2F@@U2@@Z
 *     ?TryAddEdge@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_VECTOR_2F@@AEBUD2D_POINT_2F@@AEBIM@Z
 *     ?TryAddEdgeFromEndPoints@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_POINT_2F@@0AEBIM@Z
 *     __security_check_cookie
 */

char __fastcall CEdgeFlagsMap::CPolygonMapStrategy::AddEdgeFlags(__int64 *a1, int *a2, int a3, float *a4, float a5)
{
  gsl::details *v8; // rcx
  int v9; // xmm2_4
  int v10; // xmm1_4
  int v11; // xmm0_4
  unsigned int v12; // ebx
  __int64 *v13; // r11
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // r11
  _QWORD *v17; // r10
  FLOAT *v18; // rsi
  float v19; // xmm0_4
  __int64 v20; // rax
  float v21; // xmm1_4
  unsigned int v22; // edi
  float v23; // xmm1_4
  FLOAT *v24; // rdx
  FLOAT *v25; // r8
  struct D2D_POINT_2F v27; // [rsp+30h] [rbp-50h] BYREF
  int v28; // [rsp+38h] [rbp-48h] BYREF
  int v29; // [rsp+3Ch] [rbp-44h]
  int v30; // [rsp+40h] [rbp-40h]
  int v31; // [rsp+44h] [rbp-3Ch]
  int v32; // [rsp+48h] [rbp-38h]
  int v33; // [rsp+4Ch] [rbp-34h]
  int v34; // [rsp+50h] [rbp-30h]
  int v35; // [rsp+54h] [rbp-2Ch]
  int v36; // [rsp+58h] [rbp-28h] BYREF
  int v37; // [rsp+5Ch] [rbp-24h] BYREF
  int v38; // [rsp+60h] [rbp-20h] BYREF
  int v39; // [rsp+64h] [rbp-1Ch] BYREF

  DecomposeRectangleEdgeFlags(a3, &v39, &v36, &v37, &v38);
  v9 = *a2;
  v10 = a2[2];
  v29 = a2[1];
  v31 = v29;
  v11 = a2[3];
  v12 = 0;
  v28 = v9;
  v30 = v10;
  v32 = v10;
  v33 = v11;
  v34 = v9;
  v35 = v11;
  if ( a4 )
  {
    v13 = (__int64 *)&v28;
    v14 = 4LL;
    do
    {
      v15 = (_QWORD *)Matrix3x3::TransformHomogeneousPoint((Matrix3x3 *)a4, (struct D2D_POINT_2F)&v27, *v13);
      v13 = (__int64 *)(v16 + 8);
      *v17 = *v15;
      --v14;
    }
    while ( v14 );
    v18 = (FLOAT *)&v28;
    v19 = a4[3] * a4[1];
    v20 = 3LL;
    v21 = a4[4] * *a4;
    v22 = 0;
    v23 = v21 - v19;
    do
    {
      LODWORD(v27.x) = *(&v36 + v20);
      v24 = (FLOAT *)(&v28 + 2 * v20);
      if ( v23 >= 0.0 )
      {
        v25 = v18;
      }
      else
      {
        v25 = (FLOAT *)(&v28 + 2 * v20);
        v24 = v18;
      }
      CConvexPolygonEdgeMap<unsigned int>::TryAddEdgeFromEndPoints(a1, (__int64)v24, v25, (int *)&v27, a5);
      v20 = v22;
      v18 += 2;
      ++v22;
    }
    while ( v22 < 4 );
  }
  else
  {
    do
    {
      LODWORD(v27.x) = *(&v36 + v12);
      if ( v12 >= 4uLL )
      {
        gsl::details::terminate(v8);
        JUMPOUT(0x1801FF3BELL);
      }
      LOBYTE(v20) = CConvexPolygonEdgeMap<unsigned int>::TryAddEdge(
                      a1,
                      (struct D2D_VECTOR_2F *)&flt_1802DF210[8 * v12],
                      (__int64)(&v28 + 2 * v12),
                      &v27,
                      a5);
      ++v12;
    }
    while ( v12 < 4 );
  }
  return v20;
}
