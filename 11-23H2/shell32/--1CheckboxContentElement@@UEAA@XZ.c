/*
 * XREFs of ??1CheckboxContentElement@@UEAA@XZ @ 0x180582EA4
 * Callers:
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x180582F80 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180041A84 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CheckboxContentElement::~CheckboxContentElement(CheckboxContentElement *this)
{
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
