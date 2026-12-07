/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ?_SetBusyState@CDefView@@AEAAJH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 331) = 0;
  *((_BYTE *)this + 1328) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((_DWORD *)this + 302), (__int64)&TOID_FolderEnumeration, (unsigned int *)this + 219);
  v2 = *((_DWORD *)this + 180);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 180) = v2;
  return 0LL;
}
