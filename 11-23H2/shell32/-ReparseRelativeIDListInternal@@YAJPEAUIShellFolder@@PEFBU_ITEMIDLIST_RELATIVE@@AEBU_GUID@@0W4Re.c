/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180012B80
 * Callers:
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x18055BA60 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A18E0 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1806232B0 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005CBB4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800906AC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_5 @ 0x18019F248 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_SetMode_1 @ 0x18025CE04 (BindCtx_SetMode_1.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x180260218 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18038DDE0 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        _WORD *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        struct _ITEMIDLIST_RELATIVE **a7)
{
  _WORD *v8; // r12
  LPVOID *v9; // r13
  const ITEMIDLIST *v10; // r14
  __int64 result; // rax
  HRESULT v12; // ebx
  BOOL v13; // eax
  size_t v14; // rbx
  ITEMIDLIST *v15; // rsi
  size_t v16; // rdi
  IShellFolder *v17; // r15
  __int64 cb; // rax
  _WORD *v19; // rax
  const ITEMIDLIST *v20; // rcx
  USHORT i; // ax
  IUnknown *v22; // rdi
  IUnknown *v23; // rbx
  HRESULT v24; // eax
  __int64 v25; // rdx
  HRESULT v26; // eax
  char *v27; // rax
  _DWORD *v28; // rbx
  _WORD *v29; // rax
  __int64 v30; // rax
  _WORD *v31; // rax
  void *v32; // r15
  void *v33; // r12
  unsigned __int16 *v34; // rdx
  int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // r13
  unsigned __int16 *v38; // rdx
  unsigned int v39; // edi
  __int64 v40; // rcx
  char *v41; // rax
  char *v42; // r14
  __int64 v43; // rcx
  int PropertyBagBind; // eax
  _WORD *v45; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  struct IBindCtx *ppv[2]; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v49; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR ppsz; // [rsp+80h] [rbp-80h] BYREF
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *v53; // [rsp+90h] [rbp-70h]
  IUnknown *v54; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *v56; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  GUID rguid2; // [rsp+C8h] [rbp-38h] BYREF
  STRRET pstr; // [rsp+E0h] [rbp-20h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+1F0h] [rbp+F0h] BYREF

  v8 = a2;
  v45 = a2;
  v9 = (LPVOID *)a7;
  v10 = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v49);
  if ( (int)result < 0 )
    return result;
  v12 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v12 < 0 )
    goto LABEL_83;
  rguid2 = GUID_NULL;
  while ( 1 )
  {
    v13 = !v8 || !*v8;
    if ( v12 < 0 )
    {
      CoTaskMemFree(*v9);
      *v9 = 0LL;
      goto LABEL_82;
    }
    if ( v13 )
      break;
    if ( v8 )
    {
      v14 = (unsigned __int16)*v8;
      v15 = 0LL;
      if ( (int)v14 + 2 >= (unsigned int)v14 )
      {
        v15 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(v14 + 2));
        if ( v15 )
        {
          v16 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v16 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v15, 0, v16);
          memcpy_0(v15, v8, v14);
          *(USHORT *)((char *)&v15->mkid.cb + v14) = 0;
        }
      }
      if ( v15 )
      {
        v17 = (IShellFolder *)v49;
        ppsz = 0LL;
        ppv[0] = 0LL;
        if ( v49 )
        {
          cb = v15->mkid.cb;
          if ( !(_WORD)cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + cb)) == 0LL || !*v19 )
          {
            v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IBindCtx **))v49->lpVtbl->QueryInterface)(
                    v49,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    ppv);
            goto LABEL_21;
          }
        }
        v12 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v15, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v12 >= 0 )
        {
          v12 = SHBindToObject(v17, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
          CoTaskMemFree((LPVOID)pidl);
LABEL_21:
          if ( v12 >= 0 )
          {
            v20 = v15;
            v10 = v15;
            for ( i = v15->mkid.cb; v20->mkid.cb; i = v20->mkid.cb )
            {
              v10 = v20;
              v20 = (const ITEMIDLIST *)((char *)v20 + i);
            }
            goto LABEL_24;
          }
LABEL_69:
          CoTaskMemFree(v15);
          v10 = 0LL;
          goto LABEL_70;
        }
LABEL_24:
        if ( v12 < 0 )
          goto LABEL_69;
        v12 = ((__int64 (__fastcall *)(struct IBindCtx *, const ITEMIDLIST *, __int64, STRRET *))ppv[0]->lpVtbl->EnumObjectParam)(
                ppv[0],
                v10,
                32769LL,
                &pstr);
        if ( v12 >= 0 )
          v12 = StrRetToStrW(&pstr, v10, &ppsz);
        ((void (__fastcall *)(struct IBindCtx *))ppv[0]->lpVtbl->Release)(ppv[0]);
        if ( v12 < 0 )
          goto LABEL_69;
        v22 = a6;
        v56 = a6;
        if ( a6 )
        {
          ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
          v22 = v56;
        }
        if ( !v22 )
        {
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v56);
          v23 = v49;
          ppv[0] = 0LL;
          memset(&pvarg, 0, sizeof(pvarg));
          if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v49->lpVtbl[5].Release)(
                 v49,
                 v15,
                 &PKEY_ParsingBindContext,
                 &pvarg) >= 0 )
          {
            ppv[0] = 0LL;
            v12 = -2147467262;
            if ( (pvarg.vt == 13 || pvarg.vt == 9) && pvarg.llVal )
            {
              v24 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
                      pvarg.llVal,
                      &GUID_0000000e_0000_0000_c000_000000000046,
                      ppv);
              goto LABEL_35;
            }
            goto LABEL_36;
          }
          if ( ((int (__fastcall *)(IUnknown *, USHORT *, const PROPERTYKEY *, VARIANTARG *))v23->lpVtbl[5].Release)(
                 v23,
                 &v15->mkid.cb,
                 &PKEY_FindData,
                 &pvarg) < 0 )
          {
            v12 = SHCreateOriginalItemBindCtx(v43, v23, v15);
          }
          else
          {
            v12 = VariantToBuffer(&pvarg, &pv, 0x250u);
            if ( v12 >= 0 )
            {
              v24 = _CreateFileSysBindCtx(0LL, &pv, ppv);
LABEL_35:
              v12 = v24;
            }
LABEL_36:
            VariantClear(&pvarg);
          }
          if ( v12 >= 0 )
          {
            v26 = (a5 & 1) != 0
                ? ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, IUnknown **))ppv[0]->lpVtbl->QueryInterface)(
                    ppv[0],
                    &GUID_0000000e_0000_0000_c000_000000000046,
                    &v56)
                : BindCtx_SetMode_1(ppv[0], v25, &v56);
            v12 = v26;
            ((void (__fastcall *)(struct IBindCtx *))ppv[0]->lpVtbl->Release)(ppv[0]);
            if ( v12 >= 0 )
            {
              v22 = v56;
              goto LABEL_42;
            }
          }
LABEL_68:
          CoTaskMemFree(ppsz);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v56);
          goto LABEL_69;
        }
LABEL_42:
        if ( (a5 & 2) != 0 )
        {
          v12 = BindCtx_AddObjectParam_5(v22, L"ParseUseSourceItemAsDelegateItem");
          if ( v12 < 0 )
            goto LABEL_68;
          v22 = v56;
        }
        v27 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = v27;
        ppv[0] = (struct IBindCtx *)v27;
        if ( v27 )
        {
          *(_QWORD *)v27 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v27 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v27 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v27 + 6) = 1;
          *((_QWORD *)v27 + 4) = 0LL;
          *(GUID *)(v27 + 40) = GUID_NULL;
          *((_DWORD *)v27 + 14) = 0;
          ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v22->lpVtbl[3].QueryInterface)(
            v22,
            L"ValidateRegItems",
            v27);
          if ( (int)--v28[6] <= 0 )
            operator delete(v28, 0x40uLL);
        }
        if ( (!*v8 || (v29 = (_WORD *)((char *)v8 + (unsigned __int16)*v8)) == 0LL || !*v29)
          && !IsEqualGUID(&GUID_NULL, &rguid2) )
        {
          *(GUID *)ppv = GUID_NULL;
          PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v56);
          if ( PropertyBagBind >= 0 )
          {
            IUnknown_Set(&v56, v53);
            ((void (__fastcall *)(IUnknown *))v53->lpVtbl->Release)(v53);
          }
        }
        v12 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                ppunk,
                0LL,
                v56,
                ppsz,
                0LL,
                &Src,
                0LL);
        if ( v12 < 0 )
          goto LABEL_68;
        v30 = (unsigned __int16)*v8;
        if ( !(_WORD)v30 || (v31 = (_WORD *)((char *)v8 + v30)) == 0LL || !*v31 )
        {
          v12 = _ILCombineAndFree(
                  (struct _ITEMIDLIST_RELATIVE *)*v9,
                  (struct _ITEMIDLIST_RELATIVE *)Src,
                  (struct _ITEMIDLIST_RELATIVE **)v9);
          Src = 0LL;
          goto LABEL_67;
        }
        v12 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                ppunk,
                Src,
                0LL,
                &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                &punk);
        if ( v12 >= 0 )
        {
          IUnknown_Set(&ppunk, punk);
          v32 = Src;
          v33 = *v9;
          if ( *v9 )
          {
            if ( Src )
            {
              v34 = (unsigned __int16 *)*v9;
              v35 = 2;
              do
              {
                v36 = *v34;
                if ( !(_WORD)v36 )
                  break;
                v35 += v36;
                v34 = (unsigned __int16 *)((char *)v34 + v36);
              }
              while ( v34 );
              v37 = (unsigned int)(v35 - 2);
              v38 = (unsigned __int16 *)Src;
              v39 = 2;
              do
              {
                v40 = *v38;
                if ( !(_WORD)v40 )
                  break;
                v39 += v40;
                v38 = (unsigned __int16 *)((char *)v38 + v40);
              }
              while ( v38 );
              v41 = (char *)CoTaskMemAlloc(v39 + (unsigned int)v37);
              v42 = v41;
              if ( v41 )
              {
                memset_0(v41, 0, v39 + (unsigned int)v37);
                memcpy_0(v42, v33, (unsigned int)v37);
                memcpy_0(&v42[v37], v32, v39);
                v12 = 0;
              }
              else
              {
                v12 = -2147024882;
              }
              v9 = (LPVOID *)a7;
              *a7 = (struct _ITEMIDLIST_RELATIVE *)v42;
              CoTaskMemFree(v33);
              CoTaskMemFree(v32);
              Src = 0LL;
              if ( v12 >= 0 )
              {
LABEL_64:
                v12 = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v49->lpVtbl[1].Release)(
                        v49,
                        v15,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &v54);
                if ( v12 >= 0 )
                {
                  IUnknown_Set(&v49, v54);
                  ((void (__fastcall *)(IUnknown *))v54->lpVtbl->Release)(v54);
                }
              }
LABEL_66:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              v8 = v45;
              goto LABEL_67;
            }
            *v9 = v33;
          }
          else
          {
            if ( !Src )
            {
              Src = 0LL;
              v12 = -2147024809;
              goto LABEL_66;
            }
            *v9 = Src;
          }
          Src = 0LL;
          goto LABEL_64;
        }
LABEL_67:
        CoTaskMemFree(Src);
        goto LABEL_68;
      }
    }
    v12 = -2147024882;
LABEL_70:
    v8 = (_WORD *)((char *)v8 + (unsigned __int16)*v8);
    v45 = v8;
  }
  if ( !*v9 )
    v12 = -2147467259;
LABEL_82:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_83:
  ((void (__fastcall *)(IUnknown *))v49->lpVtbl->Release)(v49);
  return (unsigned int)v12;
}
