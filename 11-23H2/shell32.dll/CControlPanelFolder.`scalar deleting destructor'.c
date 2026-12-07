/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
