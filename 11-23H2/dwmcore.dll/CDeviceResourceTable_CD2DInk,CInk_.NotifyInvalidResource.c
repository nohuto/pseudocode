/*
 * XREFs of ?NotifyInvalidResource@?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@EEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResource@?$CDeviceResourceTable@VCD2DEffect@@VCFilterEffect@@@@AEAAXPEBVIDeviceResource@@@Z
 */

// attributes: thunk
void __fastcall CDeviceResourceTable<CD2DInk,CInk>::NotifyInvalidResource(__int64 a1, __int64 a2)
{
  CDeviceResourceTable<CD2DEffect,CFilterEffect>::ReleaseResource(a1, a2);
}
