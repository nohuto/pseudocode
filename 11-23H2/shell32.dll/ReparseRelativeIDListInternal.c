/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 *     SHILAliasTranslate
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_5
 *     BindCtx_SetMode_1
 *     IsEqualGUID
 *     memcpy_0
 *     memset_0
 *     SHBindToObject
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
  int v12; // ebx
  BOOL v13; // eax
  size_t v14; // rbx
  ITEMIDLIST *v15; // rsi
  size_t v16; // rdi
  IShellFolder *v17; // r15
  __int64 cb; // rax
  _WORD *v19; // rax
  const ITEMIDLIST *v20; // rcx
  USHORT i; // ax
  CDummyUnknown *v22; // r8
  IUnknown *v23; // rdi
  IShellFolder *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  char *v28; // rax
  _DWORD *v29; // rbx
  _WORD *v30; // rax
  __int64 v31; // rax
  _WORD *v32; // rax
  void *v33; // r15
  void *v34; // r12
  unsigned __int16 *v35; // rdx
  int v36; // r8d
  __int64 v37; // rcx
  __int64 v38; // r13
  unsigned __int16 *v39; // rdx
  unsigned int v40; // edi
  __int64 v41; // rcx
  char *v42; // rax
  char *v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r9
  int PropertyBagBind; // eax
  _WORD *v48; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  struct IBindCtx *ppv[2]; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v52; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR ppsz; // [rsp+80h] [rbp-80h] BYREF
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *v56; // [rsp+90h] [rbp-70h] BYREF
  IUnknown *v57; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *v59; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  GUID v61; // [rsp+C8h] [rbp-38h] BYREF
  STRRET pstr; // [rsp+E0h] [rbp-20h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+1F0h] [rbp+F0h] BYREF

  v8 = a2;
  v48 = a2;
  v9 = (LPVOID *)a7;
  v10 = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v52);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v12 < 0 )
  {
    goto LABEL_83;
  }
  v61 = GUID_NULL;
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
    {
      break;
    }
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
            v16 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v15);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v15, 0, v16);
          memcpy_0(v15, v8, v14);
          *(USHORT *)((char *)&v15->mkid.cb + v14) = 0;
        }
      }
      if ( v15 )
      {
        v17 = (IShellFolder *)v52;
        ppsz = 0LL;
        ppv[0] = 0LL;
        if ( v52 )
        {
          cb = v15->mkid.cb;
          if ( !(_WORD)cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + cb)) == 0LL || !*v19 )
          {
            v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IBindCtx **))v52->lpVtbl->QueryInterface)(
                    v52,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    ppv);
            goto LABEL_21;
          }
        }
        v12 = SHILCloneParent(v15, (struct _ITEMIDLIST_RELATIVE **)&pidl);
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
        {
          goto LABEL_69;
        }
        v12 = ((__int64 (__fastcall *)(struct IBindCtx *, const ITEMIDLIST *, __int64, STRRET *))ppv[0]->lpVtbl->EnumObjectParam)(
                ppv[0],
                v10,
                32769LL,
                &pstr);
        if ( v12 >= 0 )
        {
          v12 = StrRetToStrW(&pstr, v10, &ppsz);
        }
        ((void (__fastcall *)(struct IBindCtx *))ppv[0]->lpVtbl->Release)(ppv[0]);
        if ( v12 < 0 )
        {
          goto LABEL_69;
        }
        v23 = a6;
        v59 = a6;
        if ( a6 )
        {
          ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
          v23 = v59;
        }
        if ( !v23 )
        {
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v59);
          v24 = (IShellFolder *)v52;
          ppv[0] = 0LL;
          memset(&pvarg, 0, sizeof(pvarg));
          if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v52->lpVtbl[5].Release)(
                 v52,
                 v15,
                 &PKEY_ParsingBindContext,
                 &pvarg) >= 0 )
          {
            ppv[0] = 0LL;
            v12 = -2147467262;
            if ( (pvarg.vt == 13 || pvarg.vt == 9) && pvarg.llVal )
            {
              v25 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
                      pvarg.llVal,
                      &GUID_0000000e_0000_0000_c000_000000000046,
                      ppv);
              goto LABEL_35;
            }
            goto LABEL_36;
          }
          if ( ((int (__fastcall *)(IShellFolder *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v24->lpVtbl[1].EnumObjects)(
                 v24,
                 v15,
                 &PKEY_FindData,
                 &pvarg) < 0 )
          {
            v12 = SHCreateOriginalItemBindCtx(v45, v24, v15, v46, 0, ppv);
          }
          else
          {
            v12 = VariantToBuffer(&pvarg, &pv, 0x250u);
            if ( v12 >= 0 )
            {
              v25 = _CreateFileSysBindCtx(0LL, &pv, ppv);
LABEL_35:
              v12 = v25;
            }
LABEL_36:
            VariantClear(&pvarg);
          }
          if ( v12 >= 0 )
          {
            v27 = (a5 & 1) != 0
                ? ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, IUnknown **))ppv[0]->lpVtbl->QueryInterface)(
                    ppv[0],
                    &GUID_0000000e_0000_0000_c000_000000000046,
                    &v59)
                : BindCtx_SetMode_1(ppv[0], v26, (LPBC *)&v59);
            v12 = v27;
            ((void (__fastcall *)(struct IBindCtx *))ppv[0]->lpVtbl->Release)(ppv[0]);
            if ( v12 >= 0 )
            {
              v23 = v59;
              goto LABEL_42;
            }
          }
LABEL_68:
          CoTaskMemFree(ppsz);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v59);
          goto LABEL_69;
        }
LABEL_42:
        if ( (a5 & 2) != 0 )
        {
          v12 = BindCtx_AddObjectParam_5((__int64)v23, (__int64)L"ParseUseSourceItemAsDelegateItem", v22);
          if ( v12 < 0 )
          {
            goto LABEL_68;
          }
          v23 = v59;
        }
        v28 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v29 = v28;
        ppv[0] = (struct IBindCtx *)v28;
        if ( v28 )
        {
          *(_QWORD *)v28 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v28 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v28 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v28 + 6) = 1;
          *((_QWORD *)v28 + 4) = 0LL;
          *(GUID *)(v28 + 40) = GUID_NULL;
          *((_DWORD *)v28 + 14) = 0;
          ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v23->lpVtbl[3].QueryInterface)(
            v23,
            L"ValidateRegItems",
            v28);
          if ( (int)--v29[6] <= 0 )
          {
            operator delete(v29);
          }
        }
        if ( (!*v8 || (v30 = (_WORD *)((char *)v8 + (unsigned __int16)*v8)) == 0LL || !*v30)
          && !IsEqualGUID(&GUID_NULL, &v61) )
        {
          *(GUID *)ppv = GUID_NULL;
          PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>(
                              (struct IBindCtx *)v59,
                              v44,
                              (const GUID *)ppv,
                              (LPBC *)&v56);
          if ( PropertyBagBind >= 0 )
          {
            IUnknown_Set(&v59, v56);
            ((void (__fastcall *)(IUnknown *))v56->lpVtbl->Release)(v56);
          }
        }
        v12 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                ppunk,
                0LL,
                v59,
                ppsz,
                0LL,
                &Src,
                0LL);
        if ( v12 < 0 )
        {
          goto LABEL_68;
        }
        v31 = (unsigned __int16)*v8;
        if ( !(_WORD)v31 || (v32 = (_WORD *)((char *)v8 + v31)) == 0LL || !*v32 )
        {
          v12 = _ILCombineAndFree((ITEMIDLIST *)*v9, (ITEMIDLIST *)Src, (struct _ITEMIDLIST_RELATIVE **)v9);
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
          v33 = Src;
          v34 = *v9;
          if ( *v9 )
          {
            if ( Src )
            {
              v35 = (unsigned __int16 *)*v9;
              v36 = 2;
              do
              {
                v37 = *v35;
                if ( !(_WORD)v37 )
                {
                  break;
                }
                v36 += v37;
                v35 = (unsigned __int16 *)((char *)v35 + v37);
              }
              while ( v35 );
              v38 = (unsigned int)(v36 - 2);
              v39 = (unsigned __int16 *)Src;
              v40 = 2;
              do
              {
                v41 = *v39;
                if ( !(_WORD)v41 )
                {
                  break;
                }
                v40 += v41;
                v39 = (unsigned __int16 *)((char *)v39 + v41);
              }
              while ( v39 );
              v42 = (char *)CoTaskMemAlloc(v40 + (unsigned int)v38);
              v43 = v42;
              if ( v42 )
              {
                memset_0(v42, 0, v40 + (unsigned int)v38);
                memcpy_0(v43, v34, (unsigned int)v38);
                memcpy_0(&v43[v38], v33, v40);
                v12 = 0;
              }
              else
              {
                v12 = -2147024882;
              }
              v9 = (LPVOID *)a7;
              *a7 = (struct _ITEMIDLIST_RELATIVE *)v43;
              CoTaskMemFree(v34);
              CoTaskMemFree(v33);
              Src = 0LL;
              if ( v12 >= 0 )
              {
LABEL_64:
                v12 = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v52->lpVtbl[1].Release)(
                        v52,
                        v15,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &v57);
                if ( v12 >= 0 )
                {
                  IUnknown_Set(&v52, v57);
                  ((void (__fastcall *)(IUnknown *))v57->lpVtbl->Release)(v57);
                }
              }
LABEL_66:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              v8 = v48;
              goto LABEL_67;
            }
            *v9 = v34;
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
    v48 = v8;
  }
  if ( !*v9 )
  {
    v12 = -2147467259;
  }
LABEL_82:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_83:
  ((void (__fastcall *)(IUnknown *))v52->lpVtbl->Release)(v52);
  return (unsigned int)v12;
}
