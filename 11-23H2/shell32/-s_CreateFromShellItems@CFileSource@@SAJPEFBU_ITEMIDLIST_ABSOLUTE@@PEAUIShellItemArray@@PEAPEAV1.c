/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18069AA90
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x180164F88 (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18069A900 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801A1478 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801E1A86 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1AC6 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1801E1DE6 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItems(
        LPCITEMIDLIST pidl,
        struct IShellItemArray *a2,
        struct CFileSource **a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rdi
  LPITEMIDLIST v8; // rax
  int Instance; // ebx
  volatile signed __int32 *v10; // rsi
  void *v11; // rdi
  unsigned int v12; // r14d
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  void *lpMem; // [rsp+30h] [rbp-10h] BYREF
  void *ppv; // [rsp+38h] [rbp-8h] BYREF
  int cpGrow; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *v6 = 1;
  v8 = ILClone(pidl);
  *((_QWORD *)v7 + 1) = v8;
  if ( v8 )
  {
    if ( a2 )
    {
      Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &cpGrow);
      v10 = v7;
      if ( Instance >= 0 )
      {
        if ( !cpGrow )
          goto LABEL_22;
        Instance = SHCreateItemFromIDList(*((LPCITEMIDLIST *)v7 + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( Instance >= 0 )
        {
          Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                       cpGrow,
                       (volatile signed __int32 **)&lpMem);
          if ( Instance >= 0 )
          {
            v11 = lpMem;
            v12 = 0;
            while ( v12 < cpGrow )
            {
              Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                           a2,
                           v12,
                           &punk);
              if ( Instance >= 0 )
              {
                Instance = SHGetIDListFromObject(punk, &ppidl);
                if ( Instance >= 0 )
                {
                  Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                               (HDPA *)v11,
                               ppidl);
                  if ( Instance < 0 )
                    CoTaskMemFree(ppidl);
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              ++v12;
              if ( Instance < 0 )
                goto LABEL_20;
            }
            if ( *(_QWORD *)v11 && **(int **)v11 > 0 )
            {
              *((_QWORD *)v10 + 2) = v11;
              _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
              v11 = lpMem;
            }
LABEL_20:
            CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v11);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( Instance >= 0 )
          {
LABEL_22:
            _InterlockedIncrement(v10);
            *a3 = (struct CFileSource *)v10;
          }
        }
      }
      goto LABEL_26;
    }
    _InterlockedIncrement(v7);
    *a3 = (struct CFileSource *)v7;
    Instance = 0;
  }
  else
  {
    Instance = -2147024882;
  }
  v10 = v7;
LABEL_26:
  CFileSource::Release((CFileSource *)v10);
  return (unsigned int)Instance;
}
