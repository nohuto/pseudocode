/*
 * XREFs of ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x18048B280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18048AE4C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 */

CControlPanelCategoryModuleInner *__fastcall CControlPanelCategoryModuleInner::`vector deleting destructor'(
        CControlPanelCategoryModuleInner *this,
        char a2)
{
  CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
