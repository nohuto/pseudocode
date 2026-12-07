/*
 * XREFs of ?Release@CRemovePropertiesDropTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ
 *     CRemovePropertiesDropTarget_CreateInstance
 * Callees:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CRemovePropertiesDropTarget::Release(CRemovePropertiesDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CRemovePropertiesDropTarget::`vector deleting destructor'(this, 1);
  }
  return v1;
}
