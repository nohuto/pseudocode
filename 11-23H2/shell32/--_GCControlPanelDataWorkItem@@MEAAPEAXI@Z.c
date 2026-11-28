/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x180519C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x180519874 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  CControlPanelDataWorkItem::~CControlPanelDataWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
