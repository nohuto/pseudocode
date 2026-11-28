/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805EDA3C
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18017B508 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18017B6E4 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805ECF3C (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805ECF60 (--0CNamespaceWalkFilter@@QEAA@PEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1805ED518 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x1805ED560 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x1805EDBE0 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1805EE24C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, void **a2)
{
  void **v2; // rsi
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v6; // rax
  HRESULT ShellFolder; // ebx
  LPVOID v8; // rax
  volatile signed __int32 *v9; // rdi
  CNamespaceWalkFilter *v10; // rbp
  volatile signed __int32 *lpMem; // [rsp+60h] [rbp+8h]
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct IShellFolder *v14; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (void **)((char *)this + 24);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v3 && *(_QWORD *)v3 && **(_DWORD **)v3 )
  {
    *a2 = (void *)v3;
LABEL_7:
    _InterlockedIncrement(v3 + 2);
    return 0;
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    *v2 = (void *)v6;
    _InterlockedIncrement(v6 + 2);
    v3 = (volatile signed __int32 *)*v2;
    *a2 = *v2;
    goto LABEL_7;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v14);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = lpMem;
        if ( v8
          && (v10 = (CNamespaceWalkFilter *)CNamespaceWalkFilter::CNamespaceWalkFilter((__int64)v8, (__int64)lpMem)) != 0LL )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, CNamespaceWalkFilter *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v14,
                          263341LL,
                          0LL,
                          v10);
          if ( ShellFolder >= 0 )
          {
            *a2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            *v2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            v9 = lpMem;
          }
          CNamespaceWalkFilter::Release(v10);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ShellFolder;
}
