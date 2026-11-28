/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801F8870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelNavModule@@MEAA@XZ @ 0x180394E30 (--1CControlPanelNavModule@@MEAA@XZ.c)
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
