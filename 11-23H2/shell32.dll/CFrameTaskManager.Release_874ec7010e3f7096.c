/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ
 * Callers:
 *     ?Release@CFrameTaskManager@@W7EAAKXZ
 *     CFrameTaskManager_CreateInstance
 * Callees:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CFrameTaskManager::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
