/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x18047C96C
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z @ 0x180175C30 (--_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x18047C8BC (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
