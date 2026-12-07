/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, __int64 a4)
{
  char v5; // r15
  int AppletIDListFromTaskIDList; // ebx
  bool v8; // si
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
  void *v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v13; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  v5 = a4;
  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                 (CTasksFolder *)this,
                                 a2,
                                 (LPITEMIDLIST *)&v13,
                                 a4);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    v8 = (unsigned int)CPL_GetPreferredView() == 0;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   (const ITEMIDLIST *)v13,
                                   1,
                                   (unsigned int)v8 - 1,
                                   (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( v5 )
      {
        pExecInfo.hInstApp = this[7];
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        AppletIDListFromTaskIDList = 0;
      }
      else
      {
        AppletIDListFromTaskIDList = ResultFromLastError();
      }
      if ( !v8 )
      {
        CPL_AddToRecentDocsByPidl(v9);
        v10 = v9;
        goto LABEL_12;
      }
      CoTaskMemFree(v9);
      if ( (int)CPL_AdjustPidlForCategoryView((const ITEMIDLIST *)v13, 1, -1, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        v10 = pv;
LABEL_12:
        CoTaskMemFree(v10);
      }
    }
    CoTaskMemFree(v13);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
