/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1805A78C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1805A780C (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelAppletList::`scalar deleting destructor'(struct _DSA **this, char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
