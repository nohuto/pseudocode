/*
 * XREFs of ??4?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?Init@CDirectFlipInfo@@QEAAXPEAVIOverlayMonitorTarget@@PEBVCVisual@@PEAVCCompositionSurfaceInfo@@W4Enum@DirectFlipMode@@PEBVCRegion@@@Z
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 *     ?SetSurfaceInfo@CCompositionSurfaceBitmap@@AEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::operator=(
        _EVENT_DATA_DESCRIPTOR *a1,
        __int64 a2)
{
  ULONGLONG Ptr; // rdi

  Ptr = a1->Ptr;
  a1->Ptr = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( Ptr )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return (__int64 *)a1;
}
