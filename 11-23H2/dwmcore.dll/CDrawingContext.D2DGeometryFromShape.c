/*
 * XREFs of ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 * Callers:
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::D2DGeometryFromShape(
        CDrawingContext *this,
        const struct CShape *a2,
        __int64 a3,
        struct ID2D1Geometry **a4,
        bool *a5)
{
  bool v8; // bp
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx

  *a4 = 0LL;
  v8 = !CMILMatrix::Is2DAffine<1>(a3, 1);
  v9 = (*(__int64 (__fastcall **)(const struct CShape *, __int64, struct ID2D1Geometry **))(*(_QWORD *)a2 + 24LL))(
         a2,
         a3 & -(__int64)v8,
         a4);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x981u, 0LL);
  }
  else if ( a5 )
  {
    *a5 = v8;
  }
  return v11;
}
