/*
 * XREFs of ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 * Callers:
 *     ??$?4U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@$0A@@?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Release@CShapePtr@@QEAAXXZ
 */

void __fastcall CCpuClippingData::CpuClipRealization::~CpuClipRealization(CCpuClippingData::CpuClipRealization *this)
{
  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)this + 15);
  CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)this + 96));
  CShapePtr::Release((CCpuClippingData::CpuClipRealization *)((char *)this + 72));
}
