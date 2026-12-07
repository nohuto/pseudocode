/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CControlPanelViewCallback@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelViewCallback *__fastcall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  CControlPanelViewCallback::~CControlPanelViewCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
