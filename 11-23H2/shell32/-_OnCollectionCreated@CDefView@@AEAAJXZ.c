/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800AEC74
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006B270 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800ACA84 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800573E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A90C0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800AE4C4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800AEE74 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800AF0E4 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B0A24 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B9FAC (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *((_DWORD *)this + 328) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 158), 0LL) )
    CDefView::_OnContentsChanged((__int64)this, 0);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 302), &TOID_FolderEnumeration, *((_DWORD *)this + 219));
  *((_DWORD *)this + 219) = 0;
  if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 180);
    *((_DWORD *)this + 235) = 0;
    CDefView::_SetUpMenus(this, v2);
    v3 = *((_QWORD *)this + 158);
    *((_DWORD *)this + 274) = 0;
    *((_DWORD *)this + 180) = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 320LL))(v3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 158) + 328LL))(*((_QWORD *)this + 158));
    }
    CDefView::_FillDone(this);
    v4 = *((_QWORD *)this + 113);
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 48LL, 0LL);
    if ( *((_DWORD *)this + 337) )
    {
      *((_DWORD *)this + 337) = 0;
      CDefView::_CreateNewCollection((__int64)this, 0x11u, 0, 6u);
    }
  }
  return 0LL;
}
