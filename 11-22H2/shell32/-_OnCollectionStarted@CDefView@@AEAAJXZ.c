/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18007475C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800744D4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180070E5C (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180074DAC (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800750F4 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 331) = 0;
  *((_BYTE *)this + 1328) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((unsigned int *)this + 302), &TOID_FolderEnumeration, (char *)this + 876);
  v2 = *((_DWORD *)this + 180);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 180) = v2;
  return 0LL;
}
