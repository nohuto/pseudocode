/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x18033376C
 * Callers:
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1803323A0 (-_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18033338C (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x180333684 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct FOLDERSETTINGS *a3)
{
  int v5; // ebx
  const unsigned __int16 **v6; // r14
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 152) )
  {
    v5 = 0;
    *a3 = *(struct FOLDERSETTINGS *)((char *)this + 592);
  }
  else
  {
    v6 = (const unsigned __int16 **)((char *)this + 472);
    if ( !a2 || (v5 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *v6, a3), v5 < 0) )
    {
      if ( *v6
        || IUnknown_QueryService(
             *((IUnknown **)this + 15),
             &IID_IFolderView,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &ppvOut) < 0
        || ((v5 = (*(__int64 (__fastcall **)(void *, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3),
             v5 < 0)
         || !a3->ViewMode
          ? (v5 = -2147467259)
          : (*((_DWORD *)this + 152) = 1, *((_DWORD *)this + 148) = a3->ViewMode),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
            v5 < 0) )
      {
        a3->ViewMode = 0;
        v5 = 1;
        a3->fFlags = 1;
      }
    }
  }
  return (unsigned int)v5;
}
