/*
 * XREFs of LongLongToLong
 * Callers:
 *     ?ConvertCoordinatesWithRoundingNoBounding@@YAHJJJJJPEAJ@Z
 *     ?GetAdjustedHimetricLong@@YAHJJJPEAJ@Z
 *     _SetHimetricToPixelRatio
 *     ConvertCoordinates
 *     GetAdjustedPointerPixelLocation
 *     rimConvertCoordinatesWithRounding
 * Callees:
 *     <none>
 */

HRESULT __stdcall LongLongToLong(LONGLONG llOperand, LONG *plResult)
{
  HRESULT result; // eax

  if ( (unsigned __int64)(llOperand + 0x80000000LL) > 0xFFFFFFFF )
  {
    result = -2147024362;
    LODWORD(llOperand) = -1;
  }
  else
  {
    result = 0;
  }
  *plResult = llOperand;
  return result;
}
