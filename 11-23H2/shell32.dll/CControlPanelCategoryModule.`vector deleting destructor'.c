/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelCategoryModule@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelCategoryModule *__fastcall CControlPanelCategoryModule::`vector deleting destructor'(
        CControlPanelCategoryModule *this,
        char a2)
{
  CControlPanelCategoryModule::~CControlPanelCategoryModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
