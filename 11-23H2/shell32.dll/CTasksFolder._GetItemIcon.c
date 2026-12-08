/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned __int16 *v8; // rax
  CTasksFolder *v9; // rcx
  const struct _ITEMID_CHILD *v10; // r10
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  int AppletIDListFromTaskIDList; // ebx
  LPITEMIDLIST ID; // rax
  __int64 v15; // rcx
  int v16; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST v19; // [rsp+48h] [rbp-40h] BYREF

  v8 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  v11 = (unsigned __int64)(v8 + 7);
  v12 = -(__int64)v8;
  if ( (v11 & -(__int64)(v12 != 0)) != 0 )
  {
    if ( *(_BYTE *)((v11 & -(__int64)(v12 != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(v9, v10, (LPITEMIDLIST *)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
      {
        return (unsigned int)AppletIDListFromTaskIDList;
      }
      ID = ILFindLastID(pidl);
      v15 = *((_QWORD *)this + 12);
      v19 = ID;
      v16 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPITEMIDLIST *, const struct _GUID *, _QWORD, void **))(*(_QWORD *)v15 + 80LL))(
              v15,
              a3,
              1LL,
              &v19,
              a4,
              0LL,
              a5);
    }
    else
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppPidl(
                                     this,
                                     (const struct _GUID *)((v11 & -(__int64)(v12 != 0)) + 16),
                                     (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
      {
        return (unsigned int)AppletIDListFromTaskIDList;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
              *((_QWORD *)this + 12),
              a3,
              1LL,
              &pidl,
              a4,
              0LL,
              a5);
    }
    AppletIDListFromTaskIDList = v16;
    CoTaskMemFree((LPVOID)pidl);
    return (unsigned int)AppletIDListFromTaskIDList;
  }
  return (unsigned int)-2147024809;
}
