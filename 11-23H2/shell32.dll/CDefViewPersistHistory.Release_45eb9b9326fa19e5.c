/*
 * XREFs of ?Release@CDefViewPersistHistory@@UEAAKXZ
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z
 *     ?Release@CDefViewPersistHistory@@W7EAAKXZ
 *     ?Release@CDefViewPersistHistory@@WBI@EAAKXZ
 *     CDefViewPersistHistory_CreateInstance
 * Callees:
 *     ??_ECDefViewPersistHistory@@UEAAPEAXI@Z
 */

__int64 __fastcall CDefViewPersistHistory::Release(CDefViewPersistHistory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CDefViewPersistHistory::`vector deleting destructor'(this, 1);
  }
  return v1;
}
