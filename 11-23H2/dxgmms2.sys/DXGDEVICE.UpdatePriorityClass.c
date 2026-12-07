/*
 * XREFs of ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N@Z
 * Callers:
 *     VidSchSyncPriorityDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGDEVICE::UpdatePriorityClass(DXGDEVICE *this)
{
  ((void (__fastcall *)(DXGDEVICE *))DxgCoreInterface[8])(this);
}
