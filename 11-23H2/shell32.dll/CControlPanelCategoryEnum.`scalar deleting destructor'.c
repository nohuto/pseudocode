/*
 * XREFs of ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlPanelCategoryEnum *__fastcall CControlPanelCategoryEnum::`scalar deleting destructor'(
        CControlPanelCategoryEnum *this,
        char a2)
{
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
