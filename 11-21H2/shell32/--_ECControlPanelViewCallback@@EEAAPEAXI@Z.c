/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1804292C0
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCA@EAAPEAXI@Z @ 0x1801422A0 (--_ECControlPanelViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x18042924C (--1CControlPanelViewCallback@@EEAA@XZ.c)
 */

CControlPanelViewCallback *__fastcall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  CControlPanelViewCallback::~CControlPanelViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
