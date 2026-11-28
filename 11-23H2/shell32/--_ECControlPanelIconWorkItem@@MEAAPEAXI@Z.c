/*
 * XREFs of ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x180519C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1805198DC (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 */

CControlPanelIconWorkItem *__fastcall CControlPanelIconWorkItem::`vector deleting destructor'(
        CControlPanelIconWorkItem *this,
        char a2)
{
  CControlPanelIconWorkItem::~CControlPanelIconWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
