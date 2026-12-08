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
        unsigned __int8 a3)
{
  int v3; // ebx
  unsigned __int16 *v4; // rax
  BYTE *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v3 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, (LPITEMIDLIST *)&pv) < 0 )
    {
      return;
    }
    CPL_GetHashedAppletId((LPCITEMIDLIST)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    v4 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
    v5 = (BYTE *)((unsigned __int64)(v4 + 7) & -(__int64)(v4 != 0LL));
    if ( !v5 )
    {
      return;
    }
    HashData(v5, 0x10u, pbHash, 4u);
  }
  ControlPanelLinkClickedSQM(v3, *(unsigned int *)pbHash, 0x68u);
}
