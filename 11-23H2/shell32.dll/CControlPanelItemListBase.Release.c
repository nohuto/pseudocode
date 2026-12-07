/*
 * XREFs of ?Release@CControlPanelItemListBase@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CControlPanelItemListBase::Release(CControlPanelItemListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CControlPanelItemListBase *, __int64))this)(this, 1LL);
  }
  return v1;
}
