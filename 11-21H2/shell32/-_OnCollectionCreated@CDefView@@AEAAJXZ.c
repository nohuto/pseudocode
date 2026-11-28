/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B5C78
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BBBAC (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18005FFE4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180061B70 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800B5F3C (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800B61A8 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800BB870 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *((_DWORD *)this + 322) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 155), 0LL) )
    CDefView::_OnContentsChanged((__int64)this, 0);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 287), &TOID_FolderEnumeration, *((_DWORD *)this + 205));
  *((_DWORD *)this + 205) = 0;
  if ( (*((_DWORD *)this + 202) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 166);
    *((_DWORD *)this + 221) = 0;
    CDefView::_SetUpMenus(this, v2);
    v3 = *((_QWORD *)this + 155);
    *((_DWORD *)this + 260) = 0;
    *((_DWORD *)this + 166) = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 320LL))(v3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 155) + 328LL))(*((_QWORD *)this + 155));
    }
    CDefView::_FillDone(this);
    v4 = *((_QWORD *)this + 106);
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 48LL, 0LL);
    if ( *((_DWORD *)this + 331) )
    {
      *((_DWORD *)this + 331) = 0;
      CDefView::_CreateNewCollection(this, 17LL, 0LL, 6LL);
    }
  }
  return 0LL;
}
