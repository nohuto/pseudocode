/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
