/*
 * XREFs of ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CGetIconTask_CreateInstance(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        char a3,
        struct IRunnableTaskVtbl *a4,
        struct IRunnableTaskVtbl *a5,
        struct IRunnableTaskVtbl *a6,
        unsigned int a7,
        struct IRunnableTask **a8)
{
  int v12; // edi
  LPVOID v13; // rax
  struct IRunnableTask *v14; // rbx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (struct IRunnableTask *)v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 5) = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)v13 = &CGetIconTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v13 + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v13 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v13 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v13 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v13 + 9) = 0LL;
    *((_WORD *)v13 + 40) = 0;
    *((_QWORD *)v13 + 11) = 0LL;
    *((_QWORD *)v13 + 12) = 0LL;
    *((_QWORD *)v13 + 13) = 0LL;
    *((_DWORD *)v13 + 28) = 0;
    v12 = SHFullIDListFromFolderAndRelativeItem(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)v13 + 9);
    if ( v12 < 0 )
    {
      ((void (__fastcall *)(struct IRunnableTask *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v14[12].lpVtbl = a5;
      v14[13].lpVtbl = a6;
      LODWORD(v14[14].lpVtbl) = a7;
      LOBYTE(v14[10].lpVtbl) = a3;
      BYTE1(v14[10].lpVtbl) = 1;
      v14[11].lpVtbl = a4;
      *a8 = v14;
    }
  }
  return (unsigned int)v12;
}
