/*
 * XREFs of ?Release@CExeDropTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CExeDropTarget@@W7EAAKXZ
 *     ?Release@CExeDropTarget@@WBA@EAAKXZ
 *     CExeDropTarget_CreateInstance
 * Callees:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CExeDropTarget::Release(CExeDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CExeDropTarget::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
