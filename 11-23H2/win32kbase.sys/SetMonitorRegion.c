/*
 * XREFs of ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GetMonitorDC
 * Callees:
 *     CreateMonitorRegionForDpi
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRect
 *     GreCombineRgn
 *     GreDeleteObject
 *     GreOffsetRgn
 *     GreSetRectRgn
 */

void __fastcall SetMonitorRegion(struct tagMONITOR *a1, struct HOBJ__ *a2, HRGN a3)
{
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  struct HOBJ__ *MonitorRegionForDpi; // rsi
  __m128i *MonitorRect; // rax
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF

  CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
  MonitorRegionForDpi = CreateMonitorRegionForDpi((__int64)a1, CurrentThreadCompositedDpi);
  if ( (unsigned int)GreCombineRgn((HRGN)a2, a3, (HRGN)MonitorRegionForDpi, 1) )
  {
    MonitorRect = GetMonitorRect(&v9, (__int64)a1);
    GreOffsetRgn(a2, -MonitorRect->m128i_i32[0], -HIDWORD(MonitorRect->m128i_i64[0]));
  }
  else
  {
    GreSetRectRgn(a2, 0, 0, 0, 0);
  }
  GreDeleteObject(MonitorRegionForDpi);
}
