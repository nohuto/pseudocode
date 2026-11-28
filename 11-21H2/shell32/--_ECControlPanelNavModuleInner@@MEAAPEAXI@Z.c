/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x180394FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x180394E70 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
