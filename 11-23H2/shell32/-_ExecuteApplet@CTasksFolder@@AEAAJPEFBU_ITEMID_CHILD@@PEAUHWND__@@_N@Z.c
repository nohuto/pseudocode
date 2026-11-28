/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1801204A4
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047D2F0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180260080 (-ResultFromLastError@@YAJXZ.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B0AAC (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1803B0B04 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1803B1254 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047F448 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, char a4)
{
  int AppletIDListFromTaskIDList; // ebx
  enum CPVIEW PreferredView; // eax
  __int64 v9; // rdx
  bool v10; // si
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rdi
  __int64 v12; // rdx
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList((CTasksFolder *)this, a2, &v16);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    PreferredView = CPL_GetPreferredView();
    LOBYTE(v9) = 1;
    v10 = PreferredView == CPVIEW_CLASSIC;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   v16,
                                   v9,
                                   (unsigned int)(PreferredView == CPVIEW_CLASSIC) - 1,
                                   &pv);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( a4 )
      {
        pExecInfo.hInstApp = this[7];
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
        AppletIDListFromTaskIDList = 0;
      else
        AppletIDListFromTaskIDList = ResultFromLastError();
      if ( !v10 )
      {
        CPL_AddToRecentDocsByPidl(v11);
        v13 = v11;
        goto LABEL_12;
      }
      CoTaskMemFree(v11);
      LOBYTE(v12) = 1;
      if ( (int)CPL_AdjustPidlForCategoryView(v16, v12, 0xFFFFFFFFLL, &pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        v13 = pv;
LABEL_12:
        CoTaskMemFree(v13);
      }
    }
    CoTaskMemFree(v16);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
