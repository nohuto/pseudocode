/*
 * XREFs of ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int MultiItemsDefaultCommand; // ebx
  struct IUnknown *v7; // rdx
  bool IsContextMenuPresenterAvailable; // al
  int (*v9)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *); // rcx
  const struct _GUID *v11; // [rsp+20h] [rbp-48h]
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  MultiItemsDefaultCommand = -2147024809;
  if ( a2 )
  {
    MultiItemsDefaultCommand = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v12);
    if ( MultiItemsDefaultCommand >= 0 )
    {
      MultiItemsDefaultCommand = -2147418113;
      IsContextMenuPresenterAvailable = FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), v7);
      if ( v12 <= 1 )
      {
        if ( v12 == 1 )
        {
          return (unsigned int)OnVerb(
                                 *(this - 1),
                                 a2,
                                 a3,
                                 (const char *)((unsigned __int64)"open" & -(__int64)IsContextMenuPresenterAvailable));
        }
      }
      else
      {
        punk = 0LL;
        v9 = (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnDefaultVerb;
        if ( IsContextMenuPresenterAvailable )
        {
          v9 = (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnOpenVerb;
        }
        MultiItemsDefaultCommand = Create_MultiItemsDefaultCommand(v9, *(this - 1), a2, 0LL, v11, (void **)&punk);
        if ( MultiItemsDefaultCommand >= 0 )
        {
          IUnknown_SetSite(punk, *(this - 1));
          MultiItemsDefaultCommand = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, struct IBindCtx *))punk->lpVtbl[2].Release)(
                                       punk,
                                       a2,
                                       a3);
          IUnknown_SetSite(punk, 0LL);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)MultiItemsDefaultCommand;
}
