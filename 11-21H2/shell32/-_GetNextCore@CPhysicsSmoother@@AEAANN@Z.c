/*
 * XREFs of ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1804F6E3C
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1804F6DA4 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 * Callees:
 *     sqrt @ 0x18010AA50 (sqrt.c)
 */

double __fastcall CPhysicsSmoother::_GetNextCore(CPhysicsSmoother *this, double a2)
{
  double v3; // xmm6_8
  double v4; // xmm8_8
  double v5; // xmm7_8
  double v6; // xmm1_8
  double v7; // xmm2_8
  int v8; // ecx
  int v9; // eax
  double v10; // xmm2_8
  double v11; // xmm1_8
  double v12; // xmm8_8

  v3 = *((double *)this + 5);
  v4 = *((double *)this + 10);
  v5 = a2 - v4;
  if ( *((double *)this + 11) * *((double *)this + 11) / v3 < a2 - v4 )
    v3 = *((double *)this + 3);
  *(_QWORD *)&v6 = *(_QWORD *)&v5 & _xmm;
  v7 = fmin(*((double *)this + 1), sqrt(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v3 * v5) & _xmm)));
  if ( v7 <= COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm) )
    v6 = v7;
  v8 = -1;
  v9 = -1;
  if ( v5 >= 0.0 )
    v9 = 1;
  v10 = (double)v9 * v6 - *((double *)this + 11);
  if ( COERCE_DOUBLE(*(_QWORD *)&v10 & _xmm) <= v3 )
    *(_QWORD *)&v3 = *(_QWORD *)&v10 & _xmm;
  if ( v10 >= 0.0 )
    v8 = 1;
  v11 = (double)v8 * v3 + *((double *)this + 11);
  v12 = v4 + v11;
  *((double *)this + 11) = v11;
  *((double *)this + 10) = v12;
  return v12;
}
