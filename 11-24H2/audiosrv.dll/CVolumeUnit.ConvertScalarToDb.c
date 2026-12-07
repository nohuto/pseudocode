/*
 * XREFs of ?ConvertScalarToDb@CVolumeUnit@@IEAANN@Z
 * Callers:
 *     ?SetVolumeLimitScalar@CVolumeUnit@@QEAAJM@Z
 * Callees:
 *     _o_log10_0
 *     pow
 */

double __fastcall CVolumeUnit::ConvertScalarToDb(CVolumeUnit *this, double a2)
{
  if ( pow(10.0, -9.6) <= a2 )
  {
    return o_log10_0(a2) * 20.0;
  }
  else
  {
    return DOUBLE_N192_0;
  }
}
