/*
 * XREFs of GreGetDCDpiScaleValue
 * Callers:
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     BitBltSysBmp
 *     NtGdiCreateDIBSection
 *     NtGdiGetDCDpiScaleValue
 *     NtUserBitBltSysBmp
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 */

__int64 __fastcall GreGetDCDpiScaleValue(__int64 a1)
{
  unsigned int CachedDpiScaleValue; // ebx
  DC *v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v3, a1);
  if ( v3[0] )
  {
    CachedDpiScaleValue = DC::GetCachedDpiScaleValue(v3[0]);
    DCOBJ::~DCOBJ((DCOBJ *)v3);
    return CachedDpiScaleValue;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
    return 1LL;
  }
}
