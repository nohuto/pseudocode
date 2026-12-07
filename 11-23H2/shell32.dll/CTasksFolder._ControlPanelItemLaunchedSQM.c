/*
 * XREFs of ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     __security_check_cookie
 */

void __fastcall CTasksFolder::_ControlPanelItemLaunchedSQM(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  BYTE *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v4 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, (LPITEMIDLIST *)&pv, a4) < 0 )
    {
      return;
    }
    CPL_GetHashedAppletId((LPCITEMIDLIST)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
    v6 = (BYTE *)((unsigned __int64)(v5 + 7) & -(__int64)(v5 != 0LL));
    if ( !v6 )
    {
      return;
    }
    HashData(v6, 0x10u, pbHash, 4u);
  }
  ControlPanelLinkClickedSQM(v4, *(unsigned int *)pbHash, 0x68u);
}
