/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA63C
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F9240 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803F9260 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803FA264 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FA524 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803FAA28 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 IsValid; // rax
  CTasksFolder *v9; // rcx
  const struct _ITEMID_CHILD *v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  int AppletIDListFromTaskIDList; // ebx
  LPITEMIDLIST ID; // rax
  __int64 v15; // rcx
  int v16; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST v19; // [rsp+48h] [rbp-40h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v11 = IsValid + 14;
  v12 = -IsValid;
  if ( (v11 & -(__int64)(v12 != 0)) != 0 )
  {
    if ( *(_BYTE *)((v11 & -(__int64)(v12 != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v9,
                                     v10,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
        return (unsigned int)AppletIDListFromTaskIDList;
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
        return (unsigned int)AppletIDListFromTaskIDList;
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
