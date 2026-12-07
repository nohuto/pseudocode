/*
 * XREFs of LongLongToLong
 * Callers:
 *     ?bComputeWidenedBounds@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?bMakePathRecords@@YAHPEAU_PATHRECORD@@PEBKJPEAU_POINTL@@KJJPEAU_RECTFX@@PEAPEAU1@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?ConvertCoordinatesWithRounding@@YAHJJJJJPEAJ@Z
 *     _TTHmToPixels
 *     _TTPixelsToHm
 *     EngCopyBits
 *     LongAdd
 *     LongMult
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
