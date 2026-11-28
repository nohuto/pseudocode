/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x18047FF8C
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18047EAF0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047FA80 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18047FB6C (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047FD38 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048023C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  __int64 IsValid; // rax
  CTasksFolder *v7; // rcx
  __int64 v8; // rax
  const struct _GUID *v9; // rbx
  int AppletIDListFromTaskIDList; // ebx
  const ITEMIDLIST *ID; // rax
  CTasksFolder *v12; // rcx
  HRESULT AppPidl; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[120]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v19[264]; // [rsp+130h] [rbp+30h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v7 = (CTasksFolder *)(IsValid + 14);
  v8 = -IsValid;
  v9 = (const struct _GUID *)((unsigned __int64)v7 & -(__int64)(v8 != 0));
  if ( v9 )
  {
    if ( *(_BYTE *)(((unsigned __int64)v7 & -(__int64)(v8 != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v7,
                                     a2,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        AppletIDListFromTaskIDList = DisplayNameOfW(*((_QWORD *)this + 12), ID, 0LL, v19, 0x104u);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          AppletIDListFromTaskIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(
                                         v12,
                                         a2,
                                         (unsigned __int16 **)&pv);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = StringCchPrintfW(a3, 1024LL, L"%s\n%s", v19, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      memset_0(v19, 0, 0x208uLL);
      AppPidl = CTasksFolder::_GetAppPidl(this, v9 + 1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0LL, v19, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset_0(v18, 0, sizeof(v18));
      AppletIDListFromTaskIDList = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0LL, v18, 0x78u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        if ( AppPidl < 0 )
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v18);
        else
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", v19, v18);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
