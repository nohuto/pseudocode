/*
 * XREFs of ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B54E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2B94 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAE80 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenCommand::Invoke(struct IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int MultiItemsDefaultCommand; // ebx
  const struct _GUID *v7; // r9
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  MultiItemsDefaultCommand = -2147024809;
  if ( a2 )
  {
    MultiItemsDefaultCommand = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v9);
    if ( MultiItemsDefaultCommand >= 0 )
    {
      MultiItemsDefaultCommand = -2147418113;
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
          return (unsigned int)_OnDefaultVerb(*(this - 1), a2, a3);
      }
      else
      {
        punk = 0LL;
        MultiItemsDefaultCommand = Create_MultiItemsDefaultCommand(*(this - 1), a2, 0LL, v7, (void **)&punk);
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
