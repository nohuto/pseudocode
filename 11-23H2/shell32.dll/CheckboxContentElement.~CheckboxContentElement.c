/*
 * XREFs of ??1CheckboxContentElement@@UEAA@XZ
 * Callers:
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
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
