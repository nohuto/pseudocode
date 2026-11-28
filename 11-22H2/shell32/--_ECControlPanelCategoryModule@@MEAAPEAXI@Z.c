/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x180259C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryModule@@MEAA@XZ @ 0x180519CF8 (--1CControlPanelCategoryModule@@MEAA@XZ.c)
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
