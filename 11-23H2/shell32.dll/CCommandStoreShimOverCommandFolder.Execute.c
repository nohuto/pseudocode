/*
 * XREFs of ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::Execute(IUnknown **this)
{
  int ExplorerCommand; // edi
  IUnknown *v3; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 22) )
  {
    punk = 0LL;
    ExplorerCommand = CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                        (CCommandStoreShimOverCommandFolder *)(this - 3),
                        (struct IExplorerCommand **)&punk);
    if ( ExplorerCommand >= 0 )
    {
      v3 = punk;
      IUnknown_SetSite(punk, *(this - 2));
      ExplorerCommand = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, _QWORD))v3->lpVtbl[2].Release)(
                          v3,
                          this[5],
                          0LL);
      IUnknown_SetSite(v3, 0LL);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExplorerCommand;
}
