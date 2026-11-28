/*
 * XREFs of ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x180102DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x180102E0C (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelCategoryEnum *__fastcall CControlPanelCategoryEnum::`scalar deleting destructor'(
        CControlPanelCategoryEnum *this,
        char a2)
{
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
