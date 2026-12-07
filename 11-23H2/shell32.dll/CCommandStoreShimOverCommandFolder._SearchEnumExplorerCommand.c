/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  struct IExplorerCommand *v6; // rax
  unsigned int v7; // ebx
  struct IUnknown *v9; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IUnknown **))a2->lpVtbl->Next)(
           a2,
           1LL,
           &v9) )
    {
      break;
    }
    if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v9->lpVtbl[2].QueryInterface)(v9, v10) >= 0
      && IsEqualGUID(v10, (_QWORD *)this + 11) )
    {
      v6 = (struct IExplorerCommand *)v9;
      v9 = 0LL;
      *a3 = v6;
    }
    ATL::AtlComPtrAssign(&v9, 0LL);
  }
  while ( !*a3 );
  v7 = *a3 == 0LL ? 0x80004001 : 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  return v7;
}
