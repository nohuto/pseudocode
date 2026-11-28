/*
 * XREFs of ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18056C284
 * Callers:
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18056B0A0 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180095408 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x1801D2CAE (BindCtx_RegisterUIWindow_2.c)
 *     DPA_SetPtr @ 0x1801E030C (DPA_SetPtr.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18056CC4C (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::_CacheItemIDFromSelection(CSharePointView *this)
{
  int RowElement; // ebx
  HDPA *v3; // rsi
  struct IBindCtx *v4; // r14
  struct IBindCtx *v6; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  struct IHTMLElement *v8; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc[2]; // [rsp+50h] [rbp-20h] BYREF

  RowElement = 0;
  v3 = (HDPA *)((char *)this + 1904);
  if ( *((_QWORD *)this + 238)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 238, 4) )
  {
    ppidl = (LPITEMIDLIST)DPA_GetPtr(*v3, *((int *)this + 470));
    if ( !ppidl )
    {
      RowElement = CSharePointView::_GetRowElement(this, *((_DWORD *)this + 470), &v8);
      if ( RowElement >= 0 )
      {
        pszName = 0LL;
        RowElement = ((__int64 (__fastcall *)(struct IHTMLElement *, PCWSTR *))v8->lpVtbl->get_id)(v8, &pszName);
        if ( pszName && *pszName )
        {
          if ( RowElement >= 0 )
          {
            pbc[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
            pbc[1] = 0LL;
            RowElement = BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)pbc, 1u, &v6);
            if ( RowElement >= 0 )
            {
              v4 = v6;
              RowElement = BindCtx_RegisterUIWindow_2(v6, *((_QWORD *)this + 228), pbc);
              if ( RowElement >= 0 )
              {
                RowElement = SHParseDisplayName(pszName, pbc[0], &ppidl, 0, 0LL);
                if ( RowElement >= 0 && !DPA_SetPtr(*v3, *((_DWORD *)this + 470), ppidl) )
                {
                  CoTaskMemFree(ppidl);
                  RowElement = -2147467259;
                }
                ((void (__fastcall *)(IBindCtx *))pbc[0]->lpVtbl->Release)(pbc[0]);
              }
              ((void (__fastcall *)(struct IBindCtx *))v4->lpVtbl->Release)(v4);
            }
          }
        }
        else
        {
          RowElement = -2147467259;
        }
        ((void (__fastcall *)(struct IHTMLElement *))v8->lpVtbl->Release)(v8);
        SysFreeString((BSTR)pszName);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)RowElement;
}
