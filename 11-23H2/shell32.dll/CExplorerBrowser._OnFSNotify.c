/*
 * XREFs of ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z
 * Callers:
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 *     __security_check_cookie
 */

void __fastcall CExplorerBrowser::_OnFSNotify(CExplorerBrowser *this, void *a2, DWORD a3)
{
  const ITEMIDLIST **v3; // rsi
  HANDLE v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-38h] BYREF
  LONG plEvent; // [rsp+38h] [rbp-30h] BYREF

  v3 = (const ITEMIDLIST **)((char *)this + 312);
  if ( *((_QWORD *)this + 39) )
  {
    pppidl = 0LL;
    v5 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
    if ( v5 )
    {
      if ( pppidl )
      {
        CFSNotifyHelper::_CheckForReNavigateOrClose(
          (CFSNotifyHelper *)*pppidl,
          (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
          plEvent,
          *v3,
          (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl);
      }
      SHChangeNotification_Unlock(v5);
    }
  }
}
