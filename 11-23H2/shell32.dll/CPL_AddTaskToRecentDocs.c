/*
 * XREFs of ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 * Callees:
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHParseDisplayName
 */

void __fastcall CPL_AddTaskToRecentDocs(const ITEMIDLIST *a1)
{
  LPVOID pv; // [rsp+30h] [rbp-288h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v4[80]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  if ( (int)SHStringFromGUIDW((__int64)&CLSID_ControlPanelTasks, (__int64)v4, 39LL) >= 0
    && (int)StringCchPrintfW(pszName, 260LL, L"shell:::%s", v4) >= 0 )
  {
    ppidl = 0LL;
    if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( (int)SHILCombine(ppidl, a1, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
