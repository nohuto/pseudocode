/*
 * XREFs of ??0CResponseItem@@QEAA@PEAVCGlobalSurfaceManager@@@Z
 * Callers:
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ??0CAsyncFlushResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@I@Z
 *     ?Partition_Synchronize@CGlobalComposition@@UEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SYNCHRONIZE@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

CResponseItem *__fastcall CResponseItem::CResponseItem(CResponseItem *this, struct CGlobalSurfaceManager *a2)
{
  CMILRefCountImpl *v3; // rcx

  v3 = (CResponseItem *)((char *)this + 8);
  *(_QWORD *)this = &CResponseItem::`vftable';
  *(_DWORD *)v3 = 0;
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = a2;
  *((_WORD *)this + 16) = 0;
  CMILRefCountImpl::AddReference(v3);
  return this;
}
