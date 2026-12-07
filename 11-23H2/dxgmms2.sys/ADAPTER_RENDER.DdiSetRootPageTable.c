/*
 * XREFs of ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 * Callers:
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiSetPagingHwContextPageDirectory
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchSetPagingNodePageDirectory
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall ADAPTER_RENDER::DdiSetRootPageTable(
        ADAPTER_RENDER *this,
        struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *a2)
{
  DxgCoreInterface[50](this, a2);
}
