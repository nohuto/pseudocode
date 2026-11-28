/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18002F558
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18002F1BC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18002FA34 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     BindCtx_AddObjectParam_0 @ 0x18002823C (BindCtx_AddObjectParam_0.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_SetMode_0 @ 0x18006B45C (BindCtx_SetMode_0.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x1802B747C (--0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  CExtractIconWForA *v7; // rbx
  __int64 v8; // rcx
  struct IExtractIconA *v9; // rdx
  signed int v10; // edi
  void *v12; // rax
  struct IExtractIconA *v13; // [rsp+40h] [rbp-30h] BYREF
  struct IExtractIconW *v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-20h] BYREF
  LPCITEMIDLIST v16; // [rsp+58h] [rbp-18h] BYREF

  v16 = pidl;
  v7 = 0LL;
  v14 = 0LL;
  if ( !pidl )
  {
    v10 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
            psfParent,
            0LL,
            0LL,
            0LL,
            &GUID_000214fa_0000_0000_c000_000000000046,
            0LL,
            &v14);
    goto LABEL_9;
  }
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) >= 0 )
  {
    v9 = 0LL;
    v13 = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      v10 = BindCtx_SetMode_0(v8, 0LL, &v13);
      if ( v10 < 0 )
        goto LABEL_8;
      v10 = BindCtx_AddObjectParam_0((__int64)v13, (__int64)L"GetAsyncHandler", 0LL);
      if ( v10 < 0 )
        goto LABEL_8;
      v9 = v13;
    }
    v10 = (*(__int64 (__fastcall **)(void *, struct IExtractIconA *, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem + 24LL))(
            ppvItem,
            v9,
            &BHID_ThumbnailHandler,
            &GUID_000214fa_0000_0000_c000_000000000046,
            &v14);
LABEL_8:
    SafeRelease<IBindCtx>(&v13);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_9:
    if ( v10 >= 0 && v14 )
      goto LABEL_11;
  }
  if ( v16 && (a3 & 0x20) != 0 )
  {
    v10 = -2147483638;
  }
  else
  {
    v13 = 0LL;
    v10 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, struct IExtractIconA **))psfParent->lpVtbl->GetUIObjectOf)(
            psfParent,
            0LL,
            v16 != 0LL,
            (unsigned __int64)&v16 & -(__int64)(v16 != 0LL),
            &GUID_000214eb_0000_0000_c000_000000000046,
            0LL,
            &v13);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v12 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        ppvItem = v12;
        if ( v12 )
          v7 = CExtractIconWForA::CExtractIconWForA((CExtractIconWForA *)v12, v13);
        v14 = (struct IExtractIconW *)(((unsigned __int64)v7 + 8) & -(__int64)(v7 != 0LL));
        v10 = v14 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(struct IExtractIconA *))v13->lpVtbl[1].GetIconLocation)(v13);
      }
      else
      {
        v10 = -2147467259;
      }
    }
  }
LABEL_11:
  *a4 = v14;
  return (unsigned int)v10;
}
