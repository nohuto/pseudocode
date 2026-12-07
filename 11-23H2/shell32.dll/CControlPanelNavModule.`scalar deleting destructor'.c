/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelNavModule@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelNavModule *__fastcall CControlPanelNavModule::`scalar deleting destructor'(
        CControlPanelNavModule *this,
        char a2)
{
  CControlPanelNavModule::~CControlPanelNavModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
