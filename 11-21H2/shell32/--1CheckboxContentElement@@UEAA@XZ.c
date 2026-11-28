/*
 * XREFs of ??1CheckboxContentElement@@UEAA@XZ @ 0x1804E8FA4
 * Callers:
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x1804E9080 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180030EE4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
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
