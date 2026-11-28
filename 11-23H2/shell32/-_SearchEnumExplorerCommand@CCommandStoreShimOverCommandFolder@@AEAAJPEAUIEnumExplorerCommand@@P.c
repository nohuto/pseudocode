/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1801BEEC6
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18040A934 (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  GUID rguid1; // [rsp+38h] [rbp-20h] BYREF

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
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *))v9->lpVtbl[2].QueryInterface)(v9, &rguid1) >= 0
      && IsEqualGUID(&rguid1, (const GUID *)((char *)this + 88)) )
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
