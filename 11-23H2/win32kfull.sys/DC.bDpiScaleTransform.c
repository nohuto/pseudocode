/*
 * XREFs of ?bDpiScaleTransform@DC@@QEBAHXZ
 * Callers:
 *     ??0MAPPER@@QEAA@PEAVXDCOBJ@@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGKHK@Z
 *     ?GreScaleValuesInternal@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     _lambda_1cf76e2996e024a73989971e750c3c23_::operator()
 *     _lambda_d48ab19a047a2d0bcdc1b67e26dd5c9f_::operator()
 *     GreScaleRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bDpiScaleTransform(DC *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 130);
  result = 1LL;
  if ( (v1 & 1) == 0 || (v1 & 2) != 0 )
  {
    return 0LL;
  }
  return result;
}
