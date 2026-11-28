/*
 * XREFs of ??1CheckboxElement@@UEAA@XZ @ 0x180582EE8
 * Callers:
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x180582FC0 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180041A84 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CheckboxElement::~CheckboxElement(CheckboxElement *this)
{
  if ( *((int *)this + 54) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
