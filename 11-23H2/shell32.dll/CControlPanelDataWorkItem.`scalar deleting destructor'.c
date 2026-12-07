/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  CControlPanelDataWorkItem::~CControlPanelDataWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
