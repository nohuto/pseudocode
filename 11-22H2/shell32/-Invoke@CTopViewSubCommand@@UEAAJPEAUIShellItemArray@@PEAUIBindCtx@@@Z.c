/*
 * XREFs of ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039E450
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18039DAE4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x18039E27C (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18039FF4C (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 */

__int64 __fastcall CTopViewSubCommand::Invoke(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT Service; // ebx
  CTopViewSubCommand *v5; // rcx
  struct IShellItem *v7; // [rsp+20h] [rbp-50h] BYREF
  struct ITopViewAwareItem *v8; // [rsp+28h] [rbp-48h] BYREF
  struct IFolderView *v9; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
  if ( Service >= 0 )
  {
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&v9);
    if ( Service >= 0 )
    {
      Service = GetTopViewAwareItemFromView(v9, &v8);
      if ( Service >= 0 )
      {
        if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v11) >= 0 )
          FireSQMTopViewChanged(
            (const struct TOPVIEWKEY *)v11,
            (CTopViewSubCommand *)((char *)this + 12),
            *((struct IUnknown **)this - 1));
        v7 = 0LL;
        if ( IsEqualGUID((const GUID *)((char *)this + 28), &TOPVIEWID_ByFolder)
          && CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(v5, v9, &v7) >= 0
          || (Service = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *, struct IShellItem **))(*(_QWORD *)v8 + 40LL))(
                          v8,
                          (char *)this + 12,
                          &v7),
              Service >= 0) )
        {
          Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                      ppvOut,
                      v7,
                      1048577LL);
          ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(struct IFolderView *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Service;
}
