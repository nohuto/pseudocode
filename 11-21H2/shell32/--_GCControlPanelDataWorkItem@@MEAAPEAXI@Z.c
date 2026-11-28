/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800FA820
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1800FA85C (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  CControlPanelDataWorkItem::~CControlPanelDataWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x88uLL);
  return this;
}
