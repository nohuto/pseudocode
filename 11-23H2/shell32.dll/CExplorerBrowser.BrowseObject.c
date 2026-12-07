/*
 * XREFs of ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callers:
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 *     ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z
 *     ?BrowseToIDList@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

__int64 __fastcall CExplorerBrowser::BrowseObject(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3)
{
  int CanNavigate; // ebx
  CExplorerBrowser *v8; // rbp
  bool v9; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-C8h] BYREF
  tagMSG Msg; // [rsp+A0h] [rbp-58h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    return 2147942487LL;
  }
  CanNavigate = 0;
  if ( (a3 & 2) != 0 )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = (HWND)*((_QWORD *)this + 32);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a2;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    v8 = (CExplorerBrowser *)((char *)this - 16);
    CanNavigate = CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 16), a3);
    if ( CanNavigate >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 51));
      *((_QWORD *)this + 51) = 0LL;
      if ( !a2 || (CanNavigate = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 51), CanNavigate >= 0) )
      {
        v9 = *((_DWORD *)this + 107) == 0;
        *((_DWORD *)this + 104) = a3;
        if ( v9 )
        {
          *((_DWORD *)this + 105) = 1;
          CanNavigate = CExplorerBrowser::_OnBrowseObject(v8);
          if ( CanNavigate >= 0 )
          {
            *((_DWORD *)this + 107) = 1;
          }
        }
        else
        {
          CanNavigate = CExplorerBrowser::_EnsureNavigationWindow(v8);
          if ( CanNavigate >= 0 )
          {
            *((_DWORD *)this + 105) = 1;
            while ( PeekMessageW(&Msg, *((HWND *)this + 54), 0x400u, 0x400u, 1u) )
            {
              ;
            }
            return !PostMessageW(*((HWND *)this + 54), 0x400u, 0LL, 0LL) ? 0x80004005 : 0;
          }
        }
      }
    }
  }
  return (unsigned int)CanNavigate;
}
