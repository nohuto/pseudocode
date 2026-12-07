/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
