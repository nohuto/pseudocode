/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18004317C
 * Callers:
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1804B50A8 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180509DD0 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180575470 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18002A484 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam @ 0x1800430BC (BindCtx_AddObjectParam.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180043528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCloneCB @ 0x180043550 (ILCloneCB.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180043644 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180318D1C (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        _WORD *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        ITEMIDLIST **a7)
{
  int ParsingBindCtx; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  const struct _ITEMID_CHILD *v11; // r14
  IUnknown *v12; // rcx
  __int64 v13; // rax
  int PropertyBagBind; // eax
  LPVOID pv; // [rsp+50h] [rbp-51h] BYREF
  IUnknown *v17; // [rsp+58h] [rbp-49h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-41h] BYREF
  IUnknown *v19; // [rsp+68h] [rbp-39h]
  IUnknown *v20; // [rsp+70h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-21h] BYREF
  IUnknown *v23; // [rsp+88h] [rbp-19h] BYREF
  GUID v24; // [rsp+90h] [rbp-11h]

  *a7 = 0LL;
  ParsingBindCtx = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v17);
  if ( ParsingBindCtx < 0 )
    return (unsigned int)ParsingBindCtx;
  ParsingBindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( ParsingBindCtx < 0 )
    goto LABEL_36;
  v24 = GUID_NULL;
  while ( a2 && *a2 )
  {
    if ( ParsingBindCtx < 0 )
      goto LABEL_43;
    v10 = (const struct _ITEMIDLIST_RELATIVE *)ILCloneCB(a2, (unsigned __int16)*a2);
    v11 = v10;
    if ( v10 )
    {
      ParsingBindCtx = DisplayNameOfAsString((IShellFolder *)v17, v10, 0x8001u, &v22);
      if ( ParsingBindCtx >= 0 )
      {
        v12 = a6;
        v23 = a6;
        if ( a6 )
        {
          ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
          v12 = v23;
        }
        if ( v12 )
        {
LABEL_14:
          if ( (a5 & 2) != 0 )
          {
            ParsingBindCtx = BindCtx_AddObjectParam((__int64)v12, (__int64)L"ParseUseSourceItemAsDelegateItem");
            if ( ParsingBindCtx < 0 )
              goto LABEL_24;
            v12 = v23;
          }
          BindCtx_AddObjectParam((__int64)v12, (__int64)L"ValidateRegItems");
          if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
          {
            v13 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v24.Data1;
            if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v24.Data1 )
              v13 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v24.Data4;
            if ( v13 )
            {
              PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v23);
              if ( PropertyBagBind >= 0 )
              {
                IUnknown_Set(&v23, v19);
                ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
              }
            }
          }
          ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, unsigned __int16 *, _QWORD, LPVOID *, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                             ppunk,
                             0LL,
                             v23,
                             v22,
                             0LL,
                             &pv,
                             0LL);
          if ( ParsingBindCtx >= 0 )
          {
            if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
            {
              ParsingBindCtx = _ILCombineAndFree(*a7, (ITEMIDLIST *)pv, (struct _ITEMIDLIST_RELATIVE **)a7);
              pv = 0LL;
            }
            else
            {
              ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, LPVOID, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                                 ppunk,
                                 pv,
                                 0LL,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &punk);
              if ( ParsingBindCtx >= 0 )
              {
                IUnknown_Set(&ppunk, punk);
                ParsingBindCtx = _ILCombineAndFree(*a7, (ITEMIDLIST *)pv, (struct _ITEMIDLIST_RELATIVE **)a7);
                pv = 0LL;
                if ( ParsingBindCtx >= 0 )
                {
                  ParsingBindCtx = ((__int64 (__fastcall *)(IUnknown *, const struct _ITEMID_CHILD *, _QWORD, GUID *, IUnknown **))v17->lpVtbl[1].Release)(
                                     v17,
                                     v11,
                                     0LL,
                                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     &v20);
                  if ( ParsingBindCtx >= 0 )
                  {
                    IUnknown_Set(&v17, v20);
                    ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
                  }
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
            }
            CoTaskMemFree(pv);
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v23);
          ParsingBindCtx = GetParsingBindCtx((struct IShellFolder2 *)v17, v11, a5 & 1, (struct IBindCtx **)&v23);
          if ( ParsingBindCtx >= 0 )
          {
            v12 = v23;
            goto LABEL_14;
          }
        }
LABEL_24:
        CoTaskMemFree(v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v23);
      }
      CoTaskMemFree(v11);
      goto LABEL_26;
    }
    ParsingBindCtx = -2147024882;
LABEL_26:
    a2 = (_WORD *)((char *)a2 + (unsigned __int16)*a2);
  }
  if ( ParsingBindCtx < 0 )
  {
LABEL_43:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_35;
  }
  if ( !*a7 )
    ParsingBindCtx = -2147467259;
LABEL_35:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_36:
  ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
  return (unsigned int)ParsingBindCtx;
}
