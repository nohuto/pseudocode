/*
 * XREFs of HalReadBootRegister
 * Callers:
 *     HalpInitBootTable
 *     HalpResetSBF
 * Callees:
 *     HalpGetCmosData
 */

__int64 __fastcall HalReadBootRegister(__int64 a1)
{
  if ( !HalpSimpleBootFlagTable )
  {
    return 3221225486LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  HalpGetCmosData(0LL, *(unsigned __int8 *)(HalpSimpleBootFlagTable + 36), a1, 1);
  return 0LL;
}
