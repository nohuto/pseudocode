/*
 * XREFs of ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x1801BE65C
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18040AF84 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A5E84 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18040B154 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder *a2,
        IUnknown *a3,
        struct IExplorerCommand **a4)
{
  HRESULT v6; // ebx
  struct IEnumUICommand *v8; // [rsp+30h] [rbp-48h] BYREF
  struct IEnumUICommand *v9; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(a3, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct IEnumUICommand **))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           84LL,
           0LL,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      if ( v9 )
      {
        v6 = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v9, a4);
        SafeRelease<IEnumUICommand>((__int64 *)&v9);
      }
      if ( v8 )
      {
        if ( v6 < 0 )
          v6 = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v8, a4);
        SafeRelease<IEnumUICommand>((__int64 *)&v8);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
