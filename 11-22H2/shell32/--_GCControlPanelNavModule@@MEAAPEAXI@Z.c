/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x180259C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelNavModule@@MEAA@XZ @ 0x180415B9C (--1CControlPanelNavModule@@MEAA@XZ.c)
 */

CControlPanelNavModule *__fastcall CControlPanelNavModule::`scalar deleting destructor'(
        CControlPanelNavModule *this,
        char a2)
{
  CControlPanelNavModule::~CControlPanelNavModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
