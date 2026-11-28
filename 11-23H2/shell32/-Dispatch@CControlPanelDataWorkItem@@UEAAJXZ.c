/*
 * XREFs of ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180519DA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18051B1D8 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::Dispatch(CControlPanelDataWorkItem *this)
{
  if ( *((_BYTE *)this + 89) )
  {
    CControlPanelCategoryModuleInner::OnItemsLoaded(
      *((CControlPanelCategoryModuleInner **)this + 8),
      *((_BYTE *)this + 88),
      *((struct IShellFolder2 **)this + 9),
      *((struct IEnumIDList **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_BYTE *)this + 88) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ControlPanel_SlowAppletsLoaded_Info,
      *((unsigned __int8 *)this + 89));
  return 0LL;
}
