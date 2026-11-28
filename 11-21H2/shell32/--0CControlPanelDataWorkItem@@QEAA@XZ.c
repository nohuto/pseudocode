/*
 * XREFs of ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1800FA8EC
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800F9F30 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800FA49C (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800ADC24 (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::CControlPanelDataWorkItem(
        CControlPanelDataWorkItem *this)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 0;
  *((_BYTE *)this + 90) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
