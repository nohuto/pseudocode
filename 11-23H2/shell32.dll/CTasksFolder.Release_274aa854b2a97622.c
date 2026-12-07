/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CTasksFolder@@W7EAAKXZ
 *     ?Release@CTasksFolder@@WBA@EAAKXZ
 *     ?Release@CTasksFolder@@WBI@EAAKXZ
 *     ?Release@CTasksFolder@@WCA@EAAKXZ
 *     ?Release@CTasksFolder@@WCI@EAAKXZ
 *     ?Release@CTasksFolder@@WDA@EAAKXZ
 *     ?Release@CTasksFolder@@WEA@EAAKXZ
 *     CControlPanelTasks_CreateInstance
 * Callees:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z
 */

__int64 __fastcall CTasksFolder::Release(CTasksFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CTasksFolder::`vector deleting destructor'(this, 1);
  }
  return v1;
}
