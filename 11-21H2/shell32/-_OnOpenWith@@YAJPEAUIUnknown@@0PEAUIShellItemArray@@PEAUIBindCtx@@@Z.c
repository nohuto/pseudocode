/*
 * XREFs of ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BB490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802263EC (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802B6EF8 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _OnOpenWith(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v7 = -2147467259;
  if ( a3 )
  {
    punk = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           &punk);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v7 = SHCopyItemArrayConvertLinksToTargets(a3, (__int64)a2, v8, 1u, &v12);
      Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)a2, 16480, v9, v12);
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))v12->lpVtbl->BindToHandler)(
               v12,
               a4,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v13);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v13);
          IUnknown_SetSite(punk, 0LL);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  return (unsigned int)v7;
}
