/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803F7EC8
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z @ 0x1801408E0 (--_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803F7E6C (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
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
