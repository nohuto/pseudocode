/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DisplayNameOfW
 *     ILFindLastID
 *     memset_0
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(CTasksFolder *this, ITEMIDLIST *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v6; // rax
  __int64 v7; // r9
  CTasksFolder *v8; // rcx
  __int64 v9; // rax
  const struct _GUID *v10; // rbx
  int AppletIDListFromTaskIDList; // ebx
  const ITEMIDLIST *ID; // rax
  CTasksFolder *v13; // rcx
  __int64 v14; // r9
  HRESULT AppPidl; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v20[120]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v21[264]; // [rsp+130h] [rbp+30h] BYREF

  v6 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&a2->mkid.cb);
  v8 = (CTasksFolder *)(v6 + 7);
  v9 = -(__int64)v6;
  v10 = (const struct _GUID *)((unsigned __int64)v8 & -(__int64)(v9 != 0));
  if ( v10 )
  {
    if ( *(_BYTE *)(((unsigned __int64)v8 & -(__int64)(v9 != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v8,
                                     (const struct _ITEMID_CHILD *)a2,
                                     (LPITEMIDLIST *)&pidl,
                                     v7);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        AppletIDListFromTaskIDList = DisplayNameOfW(*((_QWORD *)this + 12), ID, 0LL, v21, 0x104u);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          AppletIDListFromTaskIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(
                                         v13,
                                         (const struct _ITEMID_CHILD *)a2,
                                         (unsigned __int16 **)&pv,
                                         v14);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = StringCchPrintfW(a3, 1024LL, L"%s\n%s", v21, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      memset_0(v21, 0, 0x208uLL);
      AppPidl = CTasksFolder::_GetAppPidl(this, v10 + 1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0LL, v21, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset_0(v20, 0, sizeof(v20));
      AppletIDListFromTaskIDList = DisplayNameOfW((__int64)this, a2, 0LL, v20, 0x78u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        if ( AppPidl < 0 )
        {
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v20);
        }
        else
        {
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", v21, v20);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
