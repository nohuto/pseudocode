/*
 * XREFs of ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18047F0CC
 * Callers:
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18047D7BC (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180519D38 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x180519F04 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::Release(CControlPanelItemListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CControlPanelItemListBase *, __int64))this)(this, 1LL);
  return v1;
}
