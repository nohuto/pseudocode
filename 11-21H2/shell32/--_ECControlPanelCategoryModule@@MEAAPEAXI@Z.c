/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x1801F8830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryModule@@MEAA@XZ @ 0x18048AE0C (--1CControlPanelCategoryModule@@MEAA@XZ.c)
 */

CControlPanelCategoryModule *__fastcall CControlPanelCategoryModule::`vector deleting destructor'(
        CControlPanelCategoryModule *this,
        char a2)
{
  CControlPanelCategoryModule::~CControlPanelCategoryModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
