/*
 * XREFs of ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CRemovePropertiesDropTarget@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRemovePropertiesDropTarget *__fastcall CRemovePropertiesDropTarget::`vector deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
