/*
 * XREFs of ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x18028FE70
 * Callers:
 *     ?SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z @ 0x18028D950 (-SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801A1478 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CScopeDialog::_InitializeSubQueries(CScopeDialog *this, struct IShellItemArray *a2)
{
  HDPA *v2; // rsi
  struct _DPA *v4; // rcx
  int appended; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HDPA *)((char *)this + 160);
  v4 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *v2 = 0LL;
  }
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5) )
  {
    appended = 0;
    if ( a2 )
    {
      appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
      if ( appended >= 0 )
      {
        v6 = v11;
        if ( v11 )
        {
          v7 = 0;
          while ( v7 < v6 )
          {
            appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                         a2,
                         v7,
                         &punk);
            if ( appended >= 0 )
            {
              appended = SHGetIDListFromObject(punk, &ppidl);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             ppidl);
                if ( appended < 0 )
                  CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v7;
            if ( appended < 0 )
              break;
            v6 = v11;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
