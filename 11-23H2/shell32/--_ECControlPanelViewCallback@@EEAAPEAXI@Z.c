/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1804AE11C
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z @ 0x180177B60 (--_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1804AE018 (--1CControlPanelViewCallback@@EEAA@XZ.c)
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
