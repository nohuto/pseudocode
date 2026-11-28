/*
 * XREFs of ??_GCControlPanelLink@@UEAAPEAXI@Z @ 0x180519310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelLink *__fastcall CControlPanelLink::`scalar deleting destructor'(CControlPanelLink *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
