/*
 * XREFs of ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x18024BAB0
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18024A680 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x18024F29C (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18022A884 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x180249D20 (BindCtx_CreateWithObjectParam_1.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024D020 (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CScopeDialog::_AddItemToBasket(CScopeDialog *this, struct IShellItem *a2)
{
  int Related; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID v8; // rbx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct IFolderView2 *v11; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  Related = IsAutoList(a2, (struct ICompositionProcessor *)a2, (int *)&v11);
  if ( Related >= 0 )
  {
    v12 = 0LL;
    if ( !(_DWORD)v11 || (unsigned int)IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      v12 = a2;
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
    else
    {
      Related = BindCtx_CreateWithObjectParam_1(v6, v5, (LPBC *)&pv);
      if ( Related < 0 )
        return (unsigned int)Related;
      v8 = pv;
      Related = GetRelatedItem<IIdentityName>(
                  (__int64)a2,
                  (__int64)pv,
                  v7,
                  (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v12);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    Related = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 15) + 24LL))(
                *((_QWORD *)this + 15),
                v12);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IFolderView2 **))(**((_QWORD **)this + 7) + 136LL))(
                  *((_QWORD *)this + 7),
                  &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                  &v11);
      if ( Related >= 0 )
      {
        if ( CScopeDialog::_FindItemInView(this, v11, v12, (struct _ITEMID_CHILD **)&pv) >= 0 )
        {
          v14 = 0LL;
          v13 = 0LL;
          Related = ((__int64 (__fastcall *)(struct IFolderView2 *, LPVOID, const struct _tagpropertykey *, __int128 *))v11->lpVtbl->SetViewProperty)(
                      v11,
                      pv,
                      &PKEY_Shell_Exclusion,
                      &v13);
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v11->lpVtbl->Release)(v11);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)Related;
}
